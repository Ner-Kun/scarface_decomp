// verify: python portal/verify.py reports/to_submit/pc_0063B360.cpp --va 0x0063B360 --bin pc --match '??1TrafficCar@'
// bin: pc
// va: 0x0063B360
// what: TrafficCar destructor: puts back its vtable, then the WheeledVehicleObject base destructor (0x006329A0) runs.
// unit: the game's class TrafficCar (vtable 0x007646CC, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class WheeledVehicleObject
{
public:
    virtual ~WheeledVehicleObject();
};
class TrafficCar : public WheeledVehicleObject
{
public:
    virtual ~TrafficCar();
};

TrafficCar::~TrafficCar()
{
}
