// verify: python portal/verify.py reports/to_submit/pc_0063B9D0.cpp --va 0x0063B9D0 --bin pc --match '??1BoatDrivingRewardsObject@'
// bin: pc
// va: 0x0063B9D0
// what: Destructor of BoatDrivingRewardsObject: runs the destructor of the member at +0x18C (0x005E1BB0), then that of its base DrivingRewardsObject.
// unit: BoatDrivingRewardsObject::~BoatDrivingRewardsObject; the class names are the game's own type information (vtable 0x00764AE4)
// tool: claude-fable-5-2

// The member at +0x18C: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0063B9D0_Part18C
{
    ~Class_0063B9D0_Part18C();
    char m_Field00;
};

class DrivingRewardsObject
{
public:
    virtual ~DrivingRewardsObject();        // 0x0063B890
};

class BoatDrivingRewardsObject : public ::DrivingRewardsObject
{
public:
    virtual ~BoatDrivingRewardsObject();
    char m_pad04[0x188];
    ::Class_0063B9D0_Part18C m_Field18C;      // +0x18C
};

BoatDrivingRewardsObject::~BoatDrivingRewardsObject()
{
}
