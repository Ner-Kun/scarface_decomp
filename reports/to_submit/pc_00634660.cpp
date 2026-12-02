// verify: python portal/verify.py reports/to_submit/pc_00634660.cpp --va 0x00634660 --bin pc --match '??1ActiveHelicopterObject@'
// bin: pc
// va: 0x00634660
// what: Destructor of ActiveHelicopterObject: member destructors at +0x6D8 (0x004CB200), +0x660 (0x004CA620), then that of its base ActiveVehicleObject.
// unit: ActiveHelicopterObject::~ActiveHelicopterObject; the class names are the game's own type information (vtable 0x0076403C)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004CA620.
struct Class_004CA620
{
    ~Class_004CA620();
    char m_Field00;
};

// A member class without type information of its own, named for its destructor, 0x004CB200.
struct Class_004CB200
{
    ~Class_004CB200();
    char m_Field00;
};

class ActiveVehicleObject
{
public:
    virtual ~ActiveVehicleObject();        // 0x00638AB0
};

class ActiveHelicopterObject : public ::ActiveVehicleObject
{
public:
    virtual ~ActiveHelicopterObject();
    char m_pad04[0x65C];
    ::Class_004CA620 m_Field660;      // +0x660
    char m_pad661[0x77];
    ::Class_004CB200 m_Field6D8;      // +0x6D8
};

ActiveHelicopterObject::~ActiveHelicopterObject()
{
}
