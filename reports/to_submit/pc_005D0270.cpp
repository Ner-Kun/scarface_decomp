// verify: python portal/verify.py reports/to_submit/pc_005D0270.cpp --va 0x005D0270 --bin pc --match '??1VehicleSelectionHUD@'
// bin: pc
// va: 0x005D0270
// what: The destructor the compiler wrote for VehicleSelectionHUD: runs the destructor of the member at +0x70 (0x005E1BB0), then that of its base HUDElement2.
// unit: VehicleSelectionHUD::~VehicleSelectionHUD; the class names are the game's own type information (vtable 0x007557B4)
// tool: claude-fable-5-2

// The member at +0x70: its destructor is empty in the game (the shared one-byte function 0x005E1BB0).
struct Class_005D0270_Part70
{
    ~Class_005D0270_Part70();
    char m_Field00;
};

class HUDElement2
{
public:
    virtual ~HUDElement2();        // 0x005A4720
};

class VehicleSelectionHUD : public ::HUDElement2
{
public:
    VehicleSelectionHUD();
    char m_pad04[0x6C];
    ::Class_005D0270_Part70 m_Field70;      // +0x70
};

// The class declares no destructor, so the compiler writes the one at 0x005D0270 itself (it does not store the
// vtable). This constructor is only here to make the compiler write the destructor out; it is not the game's.
VehicleSelectionHUD::VehicleSelectionHUD()
{
}
