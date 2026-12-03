// verify: python portal/verify.py reports/to_submit/pc_005F0140.cpp --va 0x005F0140 --bin pc --match '??0?$'
// bin: pc
// va: 0x005F0140
// what: Constructor of CScript::Function1<int, bool >: base set up for 1 argument, keeps the function at +0x0C and the return type's code (from 0x00488230) at +0x09.
// unit: CScript::Function1<...>::Function1; the class names are the game's own type information (vtable 0x0075AF38)
// tool: claude-fable-5-2

// A function that stands for a type: it returns its own address, and 0x00488230 turns it into a one-letter code.
typedef void* (__cdecl* Class_005F0140_Type)();
void* __cdecl sub_00446640();
unsigned char __cdecl sub_00488230(Class_005F0140_Type* type, int a2);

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

template <class T0, class T1> class Function1 : public RegisteredFunction
{
public:
    Function1(void* function);
    void* m_Field0C;                    // +0x0C  the function this record calls
};
}

template <> CScript::Function1<int, bool >::Function1(void* function) : RegisteredFunction(1)
{
    m_Field0C = function;
    function = (void*)sub_00446640;          // the return type; the game keeps it in the argument's own slot
    m_Field09 = sub_00488230((Class_005F0140_Type*)&function, 4);
}
