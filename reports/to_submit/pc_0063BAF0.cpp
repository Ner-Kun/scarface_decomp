// verify: python portal/verify.py reports/to_submit/pc_0063BAF0.cpp --va 0x0063BAF0 --bin pc --match '??1CarDrivingRewardsObject@'
// bin: pc
// va: 0x0063BAF0
// what: Destructor of CarDrivingRewardsObject: runs the destructor of the member at +0x1CC (0x005E1BB0), then that of its base DrivingRewardsObject.
// unit: CarDrivingRewardsObject::~CarDrivingRewardsObject; the class names are the game's own type information (vtable 0x00764B64)
// tool: claude-fable-5-2

// The member at +0x1CC: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0063BAF0_Part1CC
{
    ~Class_0063BAF0_Part1CC();
    char m_Field00;
};

class DrivingRewardsObject
{
public:
    virtual ~DrivingRewardsObject();        // 0x0063B890
};

class CarDrivingRewardsObject : public ::DrivingRewardsObject
{
public:
    virtual ~CarDrivingRewardsObject();
    char m_pad04[0x1C8];
    ::Class_0063BAF0_Part1CC m_Field1CC;      // +0x1CC
};

CarDrivingRewardsObject::~CarDrivingRewardsObject()
{
}
