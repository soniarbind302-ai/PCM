#include "Simulation/OWRoadGraph.h"

namespace IndiaOW::Simulation
{
    bool FOWRoadGraph::AddNode(uint64 NodeId, const FVector2D& PositionMetres)
    {
        if (NodeId == 0 || !FMath::IsFinite(PositionMetres.X) ||
            !FMath::IsFinite(PositionMetres.Y) || NodePositions.Contains(NodeId))
        {
            return false;
        }
        NodePositions.Add(NodeId, PositionMetres);
        return true;
    }

    bool FOWRoadGraph::AddConnection(uint64 ConnectionId, uint64 FromNodeId,
        uint64 ToNodeId, double SpeedLimitMetresPerSecond, bool bBidirectional)
    {
        if (ConnectionId == 0 || FromNodeId == 0 || ToNodeId == 0 ||
            FromNodeId == ToNodeId || !NodePositions.Contains(FromNodeId) ||
            !NodePositions.Contains(ToNodeId) ||
            !FMath::IsFinite(SpeedLimitMetresPerSecond) ||
            SpeedLimitMetresPerSecond <= 0.0)
        {
            return false;
        }

        if (Connections.ContainsByPredicate([ConnectionId](const FRoadConnection& Existing)
            { return Existing.ConnectionId == ConnectionId; }))
        {
            return false;
        }

        FRoadConnection Connection;
        Connection.ConnectionId = ConnectionId;
        Connection.FromNodeId = FromNodeId;
        Connection.ToNodeId = ToNodeId;
        Connection.SpeedLimitMetresPerSecond = SpeedLimitMetresPerSecond;
        Connection.bBidirectional = bBidirectional;
        Connections.Add(Connection);
        return true;
    }

    bool FOWRoadGraph::ContainsNode(uint64 NodeId) const
    {
        return NodePositions.Contains(NodeId);
    }

    void FOWRoadGraph::GetAdjacentNodes(uint64 NodeId, TArray<uint64>& OutNodeIds) const
    {
        OutNodeIds.Reset();
        if (!NodePositions.Contains(NodeId)) return;

        for (const FRoadConnection& Connection : Connections)
        {
            if (Connection.FromNodeId == NodeId)
                OutNodeIds.AddUnique(Connection.ToNodeId);
            else if (Connection.bBidirectional && Connection.ToNodeId == NodeId)
                OutNodeIds.AddUnique(Connection.FromNodeId);
        }
    }

    void FOWRoadGraph::Reset()
    {
        NodePositions.Reset();
        Connections.Reset();
    }
}
