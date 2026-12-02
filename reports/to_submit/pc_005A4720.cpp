// verify: python portal/verify.py reports/to_submit/pc_005A4720.cpp --va 0x005A4720 --bin pc --match '??1HUDElement2'
// bin: pc
// va: 0x005A4720
// what: Destructor of HUDElement2: calls its own function 0x005A4070, then the destructor of its base ScriptObject.
// unit: HUDElement2::~HUDElement2; the class names are the game's own type information (vtable 0x0074DD74)
// tool: claude-fable-5-2

class ScriptObject
{
public:
    virtual ~ScriptObject();        // 0x00445550
};

class HUDElement2 : public ::ScriptObject
{
public:
    virtual ~HUDElement2();
    void sub_005A4070();
};

HUDElement2::~HUDElement2()
{
    sub_005A4070();
}
