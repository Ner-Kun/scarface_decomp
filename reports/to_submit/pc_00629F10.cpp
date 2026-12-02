// verify: python portal/verify.py reports/to_submit/pc_00629F10.cpp --va 0x00629F10 --bin pc --match '??1VehicleArtTemplate@'
// bin: pc
// va: 0x00629F10
// what: Destructor of VehicleArtTemplate: runs the destructors of the members at +0x34 (0x004CEC90), +0x24 (0x005E1BB0), then that of its base Template.
// unit: VehicleArtTemplate::~VehicleArtTemplate; the class names are the game's own type information (vtable 0x0076146C)
// tool: claude-fable-5-2

// The member at +0x24: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_00629F10_Part24
{
    ~Class_00629F10_Part24();
    char m_Field00;
};

// A member class without type information of its own, named for its destructor, 0x004CEC90.
struct Class_004CEC90
{
    ~Class_004CEC90();
    char m_Field00;
};

class ScriptObject
{
public:
    virtual ~ScriptObject();        // 0x00445550
};

class Template : public ::ScriptObject
{
public:
    virtual ~Template() {}      // expanded in this destructor: only its vtable (0x0073716C) is stored
};

class VehicleArtTemplate : public ::Template
{
public:
    virtual ~VehicleArtTemplate();
    char m_pad04[0x20];
    ::Class_00629F10_Part24 m_Field24;      // +0x24
    char m_pad25[0xF];
    ::Class_004CEC90 m_Field34;      // +0x34
};

VehicleArtTemplate::~VehicleArtTemplate()
{
}
