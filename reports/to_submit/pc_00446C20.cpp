// verify: python portal/verify.py reports/to_submit/pc_00446C20.cpp --va 0x00446C20 --bin pc --match '??0?$'
// bin: pc
// va: 0x00446C20
// what: Constructor of CScript::Method1<void, float >: base set up for 1 argument, keeps the function at +0x0C and the return type's code (from 0x00488230) at +0x09.
// unit: CScript::Method1<...>::Method1; the class names are the game's own type information (vtable 0x00737030)
// tool: claude-fable-5-2

// A function that stands for a type: it returns its own address, and 0x00488230 turns it into a one-letter code.
typedef void* (__cdecl* Class_00446C20_Type)();
void* __cdecl sub_0041F6C0();
unsigned char __cdecl sub_00488230(Class_00446C20_Type* type, int a2);

namespace CScript
{
class RegisteredFunction
{
public:
    RegisteredFunction(int count);      // 0x00488200
    virtual ~RegisteredFunction();      // 0x00487F00: this constructor's unwind function goes there
    int m_Field04;                      // +0x04
    unsigned char m_Field08;            // +0x08  the number of arguments
    unsigned char m_Field09;            // +0x09  the return type's code
    unsigned char m_Field0A;            // +0x0A
};

template <class T0, class T1> class Method1 : public RegisteredFunction
{
public:
    Method1(void* function);
    void* m_Field0C;                    // +0x0C  the function this record calls
};
}

template <> CScript::Method1<void, float >::Method1(void* function) : RegisteredFunction(1)
{
    m_Field0C = function;
    function = (void*)sub_0041F6C0;          // the return type; the game keeps it in the argument's own slot
    m_Field09 = sub_00488230((Class_00446C20_Type*)&function, 0);
}
