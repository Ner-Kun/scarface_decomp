// verify: python portal/verify.py reports/to_submit/pc_00633A80.cpp --va 0x00633A80 --bin pc --match '??1ActiveBoatObject@'
// bin: pc
// va: 0x00633A80
// what: Destructor of ActiveBoatObject: runs the destructors of the members at +0x788 (0x004CB200), +0x660 (0x004C6AC0), then that of its base ActiveVehicleObject.
// unit: ActiveBoatObject::~ActiveBoatObject; the class names are the game's own type information (vtable 0x00763E74)
// tool: claude-fable-5-2

// A member class without type information of its own, named for its destructor, 0x004C6AC0.
struct Class_004C6AC0
{
    ~Class_004C6AC0();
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

class ActiveBoatObject : public ::ActiveVehicleObject
{
public:
    virtual ~ActiveBoatObject();
    char m_pad04[0x65C];
    ::Class_004C6AC0 m_Field660;      // +0x660
    char m_pad661[0x127];
    ::Class_004CB200 m_Field788;      // +0x788
};

ActiveBoatObject::~ActiveBoatObject()
{
}
