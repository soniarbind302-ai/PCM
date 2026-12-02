#pragma once

#include "CoreMinimal.h"

/**
 * Lightweight logical road topology. Positions are metres in a local region
 * plane. Convert to Unreal centimetres only in the presentation layer.
 */
namespace IndiaOW::Simulation
{
    struct FRoadConnection
    {
        uint64 ConnectionId = 0;
        uint64 FromNodeId = 0;
        uint64 ToNodeId = 0;
        double SpeedLimitMetresPerSecond = 13.89;
        bool bBidirectional = true;
    };

    class FOWRoadGraph
    {
    public:
        bool AddNode(uint64 NodeId, const FVector2D& PositionMetres);
        bool AddConnection(uint64 ConnectionId, uint64 FromNodeId, uint64 ToNodeId,
            double SpeedLimitMetresPerSecond, bool bBidirectional);
        bool ContainsNode(uint64 NodeId) const;
        int32 GetNodeCount() const { return NodePositions.Num(); }
        int32 GetConnectionCount() const { return Connections.Num(); }
        void GetAdjacentNodes(uint64 NodeId, TArray<uint64>& OutNodeIds) const;
        void Reset();

    private:
        TMap<uint64, FVector2D> NodePositions;
        TArray<FRoadConnection> Connections;
    };
}
