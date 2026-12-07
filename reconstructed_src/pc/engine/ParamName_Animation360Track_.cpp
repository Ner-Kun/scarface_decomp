// ============================================================================
// SCARFACE: THE WORLD IS YOURS — Retail PC Scarface.exe v1.00.2, engine/ParamName_Animation360Track_.cpp (2 verified)
// GENERATED from reports/verified_registry.json by portal/tools/registry_outputs.py. Do not edit.
// PROGRESS: COMPLETE. All 2 functions are matched.
// Every [VERIFIED] block compiled byte-for-byte with Microsoft (R) 32-bit C/C++ Optimizing Compiler Version 13.10.3052 for 80x86.
// Blocks marked 'excerpt' are cut from the named source file and are built from that file;
// every other block compiles on its own. The file as a whole is not one translation unit.
// ============================================================================

// ============================================================================
// [VERIFIED] fight::ParamName<Animation360Track>::vfunc_06 (0x0041BA40, 12 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// What it does: Invokes the Animation360Track member-function pointer at +0x08 on the given track.
// ============================================================================
// verify: python portal/verify.py reports/to_submit/pc_0041BA40.cpp --va 0x0041BA40 --bin pc --match 'vfunc_06@?$ParamName@VAnimation360Track@@@fight@@|vfunc_06@?$ParamName@VAnimation360Track@@@fight@|vfunc_06@?$ParamName@UAnimation360Track@@@fight@'
// bin: pc
// va: 0x0041BA40
// what: Invokes the Animation360Track member-function pointer at +0x08 on the given track.
// how: twin
// unit: byte twin of xb 0x00186E80 (fight::ParamName<Animation360Track>::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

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
// [VERIFIED] fight::ParamName<Animation360Track>::vfunc_05 (0x00643900, 36 B)
// By: RRutherrfordd (Founder) | Flags: /O2 /Ot /Oy /G6 /Gd /GR /EHsc /Zp4
// ============================================================================
// Same machine code as fight::ParamName<Animation360Track>::vfunc_05 (Proto 0x001FC510), which was matched first;
// its addresses and names were swapped for this function's.
// bin: proto
// va: 0x00643900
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

struct C_006683C0 { int sub_006683C0(unsigned int); };

extern "C" bool __fastcall sub_00643900(char* value, int unused, int value2, int value3)
{
    int ptr = ((VObject*)(int)value)->Unk_06(value2);
    if (ptr == 0) {
        return (bool)false;
    }
    ((C_006683C0*)ptr)->sub_006683C0((unsigned int)value3);
    return (bool)true;
}

