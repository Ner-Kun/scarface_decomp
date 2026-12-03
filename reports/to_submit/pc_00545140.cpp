// verify: python portal/verify.py reports/to_submit/pc_00545140.cpp --va 0x00545140 --bin pc --match '??0?$'
// bin: pc
// va: 0x00545140
// what: Constructor of CScript::Method5<void, float, float, float, float, float >: 5 arguments, function at +0x0C, return-type code at +0x09.
// unit: CScript::Method5<...>::Method5; the class names are the game's own type information (vtable 0x00745A54)
// tool: claude-fable-5-2

// A function that stands for a type: it returns its own address, and 0x00488230 turns it into a one-letter code.
typedef void* (__cdecl* Class_00545140_Type)();
void* __cdecl sub_0041F6C0();
unsigned char __cdecl sub_00488230(Class_00545140_Type* type, int a2);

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

template <class T0, class T1, class T2, class T3, class T4, class T5> class Method5 : public RegisteredFunction
{
public:
    Method5(void* function);
    void* m_Field0C;                    // +0x0C  the function this record calls
};
}

template <> CScript::Method5<void, float, float, float, float, float >::Method5(void* function) : RegisteredFunction(5)
{
    m_Field0C = function;
    function = (void*)sub_0041F6C0;          // the return type; the game keeps it in the argument's own slot
    m_Field09 = sub_00488230((Class_00545140_Type*)&function, 0);
}
