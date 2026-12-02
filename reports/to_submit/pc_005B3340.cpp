// verify: python portal/verify.py reports/to_submit/pc_005B3340.cpp --va 0x005B3340 --bin pc --match '??1DrugWarsHUDTurfMenuItem@DrugWarsHUD@'
// bin: pc
// va: 0x005B3340
// what: The destructor the compiler wrote for DrugWarsHUD::DrugWarsHUDTurfMenuItem: runs the destructor of the member at +0x38 (0x005A2A10), then the destructor of its base GenericMenuItem.
// unit: DrugWarsHUD::DrugWarsHUDTurfMenuItem::~DrugWarsHUDTurfMenuItem; the class names are the game's own type information (vtable 0x0074FF28)
// tool: claude-fable-5-2

// The member at +0x38. The class has no type information; it is named for its destructor, 0x005A2A10.
struct Class_005A2A10
{
    ~Class_005A2A10();
    int m_Field00;
};

class GenericMenuItem
{
public:
    virtual ~GenericMenuItem();        // 0x005C4910
    char m_pad04[0x34];
};

namespace DrugWarsHUD
{
class DrugWarsHUDTurfMenuItem : public ::GenericMenuItem
{
public:
    DrugWarsHUDTurfMenuItem();
    ::Class_005A2A10 m_Field38;      // +0x38
};
}

// The class declares no destructor, so the compiler writes the one at 0x005B3340 itself (it does not store the
// vtable). This constructor is only here to make the compiler write the destructor out; it is not the game's.
DrugWarsHUD::DrugWarsHUDTurfMenuItem::DrugWarsHUDTurfMenuItem()
{
}
