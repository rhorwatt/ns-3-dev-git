#include "ns3/applications-module.h"
#include "ns3/core-module.h"
#include "ns3/csma-module.h"
#include "ns3/internet-module.h"
#include "ns3/mobility-module.h"
#include "ns3/network-module.h"
#include "ns3/point-to-point-module.h"
#include "ns3/ssid.h"
#include "ns3/mobility-helper.h"
#include "ns3/vector.h"
#include "ns3/constant-position-mobility-model.h"
#include "ns3/node-container.h"

using namespace ns3;

// Simplifying distances by acting like they only differ by y coordinates for now
// Distances listed in m
Ptr<ListPositionAllocator> positionAlloc = CreateObject<ListPositionAllocator>();
positionAlloc->Add(Vector(0, 0, 20)); // Iquitos
positionAlloc->Add(Vector(0, 32000, 69)); // Mazan
positionAlloc->Add(Vector(0, 56600, 66)); // Huaman Urco
positionAlloc->Add(Vector(0, 81500, 57)); // Tuta Pischo
positionAlloc

MobilityHelper mobility;
mobility.setMobilityModel("ConstantPositionMobilityModel");

NodeContainer hospitals;
hospitals.Create(16);

mobility.SetPositionAllocator(positionAlloc)
mobility.Install(hospitals);