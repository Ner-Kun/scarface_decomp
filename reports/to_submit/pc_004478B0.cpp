// verify: python portal/verify.py reports/to_submit/pc_004478B0.cpp --va 0x004478B0 --bin pc --match '??0?$'
// bin: pc
// va: 0x004478B0
// what: Constructor of CScript::Function2<ScriptObject*, const char*, unsigned int >: 2 arguments, function at +0x0C, return-type code at +0x09.
// unit: CScript::Function2<...>::Function2; the class names are the game's own type information (vtable 0x00737124)
// tool: claude-fable-5-2

// A function that stands for a type: it returns its own address, and 0x00488230 turns it into a one-letter code.
typedef void* (__cdecl* Class_004478B0_Type)();
void* __cdecl sub_00447790();
unsigned char __cdecl sub_00488230(Class_004478B0_Type* type, int a2);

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

template <class T0, class T1, class T2> class Function2 : public RegisteredFunction
{
public:
    Function2(void* function);
    void* m_Field0C;                    // +0x0C  the function this record calls
};
}

class ScriptObject;

template <> CScript::Function2<ScriptObject*, const char*, unsigned int >::Function2(void* function) : RegisteredFunction(2)
{
    m_Field0C = function;
    function = (void*)sub_00447790;          // the return type; the game keeps it in the argument's own slot
    m_Field09 = sub_00488230((Class_004478B0_Type*)&function, 4);
}
