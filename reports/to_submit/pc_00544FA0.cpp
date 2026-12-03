// verify: python portal/verify.py reports/to_submit/pc_00544FA0.cpp --va 0x00544FA0 --bin pc --match '??0?$'
// bin: pc
// va: 0x00544FA0
// what: Constructor of CScript::Method2<void, math::Vector, float >: 2 arguments, function at +0x0C, return-type code at +0x09.
// unit: CScript::Method2<...>::Method2; the class names are the game's own type information (vtable 0x00745A44)
// tool: claude-fable-5-2

// A function that stands for a type: it returns its own address, and 0x00488230 turns it into a one-letter code.
typedef void* (__cdecl* Class_00544FA0_Type)();
void* __cdecl sub_0041F6C0();
unsigned char __cdecl sub_00488230(Class_00544FA0_Type* type, int a2);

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

template <class T0, class T1, class T2> class Method2 : public RegisteredFunction
{
public:
    Method2(void* function);
    void* m_Field0C;                    // +0x0C  the function this record calls
};
}

namespace math { class Vector; }

template <> CScript::Method2<void, math::Vector, float >::Method2(void* function) : RegisteredFunction(2)
{
    m_Field0C = function;
    function = (void*)sub_0041F6C0;          // the return type; the game keeps it in the argument's own slot
    m_Field09 = sub_00488230((Class_00544FA0_Type*)&function, 0);
}
