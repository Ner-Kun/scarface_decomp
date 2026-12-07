// ============================================================================
// SCARFACE: THE WORLD IS YOURS — April 2006 prototype game.xbe, engine/ParamName_Animation360Track_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::ParamName<Animation360Track>::vfunc_06 (0x00164EF0, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as fight::ParamName<Animation360Track>::vfunc_06 (0x00186E80), which was matched first;
// its addresses and names were swapped for this function's.
// bin: xb
// va: 0x00164EF0
// what: Invokes the Animation360Track member-function pointer at +0x08 on the given track.
// tool: Gemini 4 Neon

class Animation360Track {};

namespace fight {

template<class T>
class ParamName
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06(T* target);
    char m_pad04[0x4];
    int (T::*m_Getter)(); // +0x08
};

template<class T>
int ParamName<T>::vfunc_06(T* target)
{
    return (target->*m_Getter)();
}

template class ParamName<Animation360Track>;

}

// ============================================================================
// [VERIFIED] fight::ParamName<Animation360Track>::vfunc_05 (0x001FC510, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /Zp4
// What it does: Looks up an entry for the given key and, if found, sets the given value on it; returns whether it was found.
// ============================================================================
// bin: proto
// va: 0x001FC510
// what: Looks up an entry for the given key and, if found, sets the given value on it; returns whether it was found.
// how: lifted from the prototype Xbox machine code by c2scope's il2c_lift (cl 13.10.3052) and made readable by its tidy64; calls and globals renamed to sub_/DAT_; checked by the compiler
// tool: c2scope il2c_lift + tidy64 (programs, no AI); what line by claude-opus-5-5

struct VObject {
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual int Unk_06(int);
};

struct C_00200290 { int sub_00200290(unsigned int); };

extern "C" bool __fastcall sub_001FC510(char* value, int unused, int value2, int value3)
{
    int ptr = ((VObject*)(int)value)->Unk_06(value2);
    if (ptr == 0) {
        return (bool)false;
    }
    ((C_00200290*)ptr)->sub_00200290((unsigned int)value3);
    return (bool)true;
}

