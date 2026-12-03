// verify: python portal/verify.py reports/to_submit/pc_004479B0.cpp --va 0x004479B0 --bin pc --match '??0?$'
// bin: pc
// va: 0x004479B0
// what: Constructor of a script function record (Method8): 8 arguments, function at +0x0C, return-type code at +0x09.
// unit: CScript::Method8<...>::Method8; the class names are the game's own type information (vtable 0x0073712C)
// tool: claude-fable-5-2

// A function that stands for a type: it returns its own address, and 0x00488230 turns it into a one-letter code.
typedef void* (__cdecl* Class_004479B0_Type)();
void* __cdecl sub_00446640();
unsigned char __cdecl sub_00488230(Class_004479B0_Type* type, int a2);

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

template <class T0, class T1, class T2, class T3, class T4, class T5, class T6, class T7, class T8> class Method8 : public RegisteredFunction
{
public:
    Method8(void* function);
    void* m_Field0C;                    // +0x0C  the function this record calls
};
}

template <> CScript::Method8<int, int, const char*, const char*, const char*, const char*, const char*, const char*, const char* >::Method8(void* function) : RegisteredFunction(8)
{
    m_Field0C = function;
    function = (void*)sub_00446640;          // the return type; the game keeps it in the argument's own slot
    m_Field09 = sub_00488230((Class_004479B0_Type*)&function, 4);
}
