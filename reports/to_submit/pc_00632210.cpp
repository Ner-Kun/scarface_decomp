// verify: python portal/verify.py reports/to_submit/pc_00632210.cpp --va 0x00632210 --bin pc --match '??1ActiveAirplaneObject@'
// bin: pc
// va: 0x00632210
// what: Destructor of ActiveAirplaneObject: runs the destructors of the members at +0x6E0 (0x004CB200), +0x660 (0x004C1A50), then that of its base ActiveVehicleObject.
// unit: ActiveAirplaneObject::~ActiveAirplaneObject; the class names are the game's own type information (vtable 0x00763A54)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004C1A50.
struct Class_004C1A50
{
    ~Class_004C1A50();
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

class ActiveAirplaneObject : public ::ActiveVehicleObject
{
public:
    virtual ~ActiveAirplaneObject();
    char m_pad04[0x65C];
    ::Class_004C1A50 m_Field660;      // +0x660
    char m_pad661[0x7F];
    ::Class_004CB200 m_Field6E0;      // +0x6E0
};

ActiveAirplaneObject::~ActiveAirplaneObject()
{
}
