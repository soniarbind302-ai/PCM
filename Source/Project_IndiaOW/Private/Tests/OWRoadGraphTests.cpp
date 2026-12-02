#if WITH_DEV_AUTOMATION_TESTS

#include "Misc/AutomationTest.h"
#include "Simulation/OWRoadGraph.h"

IMPLEMENT_SIMPLE_AUTOMATION_TEST(
    FOWRoadGraphValidationTest,
    "IndiaOW.Simulation.RoadGraph.Validation",
    EAutomationTestFlags::EditorContext | EAutomationTestFlags::EngineFilter)

bool FOWRoadGraphValidationTest::RunTest(const FString& Parameters)
{
    using IndiaOW::Simulation::FOWRoadGraph;
    FOWRoadGraph Graph;

    TestTrue(TEXT("First node accepted"), Graph.AddNode(1, FVector2D(0.0, 0.0)));
    TestTrue(TEXT("Second node accepted"), Graph.AddNode(2, FVector2D(100.0, 0.0)));
    TestFalse(TEXT("Duplicate node ID rejected"), Graph.AddNode(1, FVector2D(1.0, 1.0)));
    TestTrue(TEXT("Valid road connection accepted"), Graph.AddConnection(10, 1, 2, 13.89, true));
    TestFalse(TEXT("Duplicate connection ID rejected"), Graph.AddConnection(10, 2, 1, 10.0, true));
    TestFalse(TEXT("Unknown endpoint rejected"), Graph.AddConnection(11, 1, 3, 10.0, true));
    TestFalse(TEXT("Invalid speed rejected"), Graph.AddConnection(12, 1, 2, 0.0, true));

    TArray<uint64> Neighbours;
    Graph.GetAdjacentNodes(1, Neighbours);
    TestEqual(TEXT("Bidirectional edge has one neighbour"), Neighbours.Num(), 1);
    if (Neighbours.Num() == 1)
        TestEqual(TEXT("Neighbour is node 2"), Neighbours[0], static_cast<uint64>(2));

    Graph.Reset();
    TestEqual(TEXT("Reset clears nodes"), Graph.GetNodeCount(), 0);
    TestEqual(TEXT("Reset clears roads"), Graph.GetConnectionCount(), 0);
    return true;
}

#endif
