// verify: python portal/verify.py reports/to_submit/pc_0062D1B0.cpp --va 0x0062D1B0 --bin pc --match '??1VehicleTemplate@'
// bin: pc
// va: 0x0062D1B0
// what: Destructor of VehicleTemplate: runs the destructor of the member at +0x40 (0x005E1BB0), then that of its base StreamedTemplate.
// unit: VehicleTemplate::~VehicleTemplate; the class names are the game's own type information (vtable 0x0076241C)
// tool: claude-fable-5-2

// The member at +0x40: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_0062D1B0_Part40
{
    ~Class_0062D1B0_Part40();
    char m_Field00;
};

class StreamedTemplate
{
public:
    virtual ~StreamedTemplate();        // 0x00447FB0
};

class VehicleTemplate : public ::StreamedTemplate
{
public:
    virtual ~VehicleTemplate();
    char m_pad04[0x3C];
    ::Class_0062D1B0_Part40 m_Field40;      // +0x40
};

VehicleTemplate::~VehicleTemplate()
{
}
