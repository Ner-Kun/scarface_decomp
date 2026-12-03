// verify: python portal/verify.py reports/to_submit/pc_00544C10.cpp --va 0x00544C10 --bin pc --match '??0?$'
// bin: pc
// va: 0x00544C10
// what: Constructor of CScript::Method7<void, const char*, float, bool, bool, bool, bool, bool >: 7 arguments, function at +0x0C, return-type code at +0x09.
// unit: CScript::Method7<...>::Method7; the class names are the game's own type information (vtable 0x00745A24)
// tool: claude-fable-5-2

// A function that stands for a type: it returns its own address, and 0x00488230 turns it into a one-letter code.
typedef void* (__cdecl* Class_00544C10_Type)();
void* __cdecl sub_0041F6C0();
unsigned char __cdecl sub_00488230(Class_00544C10_Type* type, int a2);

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

template <class T0, class T1, class T2, class T3, class T4, class T5, class T6, class T7> class Method7 : public RegisteredFunction
{
public:
    Method7(void* function);
    void* m_Field0C;                    // +0x0C  the function this record calls
};
}

template <> CScript::Method7<void, const char*, float, bool, bool, bool, bool, bool >::Method7(void* function) : RegisteredFunction(7)
{
    m_Field0C = function;
    function = (void*)sub_0041F6C0;          // the return type; the game keeps it in the argument's own slot
    m_Field09 = sub_00488230((Class_00544C10_Type*)&function, 0);
}
