// verify: python portal/verify.py reports/to_submit/pc_00527B00.cpp --va 0x00527B00 --bin pc --match '??1Class_00527B00@@'
// bin: pc
// va: 0x00527B00
// what: Compiler-written destructor of a class that was not identified: member destructor 0x004F8590 at +0x38, then the destructor of the base ScriptObject.
// unit: a class two steps below ScriptObject; which one is not known (the function is reached through a jump at 0x00527BE0 and from unwind functions), so it is named for this destructor
// tool: claude-fable-5-2

// The member at +0x38. The class has no type information; it is named for its destructor, 0x004F8590.
struct Class_004F8590
{
    ~Class_004F8590();
    int m_Field00;
};

class ScriptObject
{
public:
    virtual ~ScriptObject();        // 0x00445550
    char m_pad04[0x34];
};

// It declares no destructor: the compiler's own is one jump to the base's (0x0062AE50, shared by every such class).
class Class_00527B00_Base : public ::ScriptObject
{
public:
    // nothing of its own that a destructor has to clean up
};

class Class_00527B00 : public ::Class_00527B00_Base
{
public:
    Class_00527B00();
    ::Class_004F8590 m_Field38;      // +0x38
};

// The class declares no destructor, so the compiler writes the one at 0x00527B00 itself (it does not store the
// vtable). This constructor is only here to make the compiler write the destructor out; it is not the game's.
Class_00527B00::Class_00527B00()
{
}
