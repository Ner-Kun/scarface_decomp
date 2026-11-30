// verify: python portal/verify.py reports/to_submit/pc_0041E930.cpp --va 0x0041E930 --bin pc --match 'vfunc_08@LocomotionTrack@@|vfunc_08@LocomotionTrack@'
// bin: pc
// va: 0x0041E930
// unit: byte twin of xb 0x000E9950 (LocomotionTrack::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as LocomotionTrack::vfunc_08 (Proto 0x000D72C0), which was matched first;
// its addresses and names were swapped for this function's.
// LocomotionTrack::vfunc_08 (Proto 0x000E9950, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007BB414[];

class LocomotionTrack
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08(int a1);
};

int LocomotionTrack::vfunc_08(int a1)
{
    int r_eax;

    r_eax = 0;
    if (a1 >= 0) {
        if ((unsigned int)a1 >= (unsigned int)4) goto L_16;
        r_eax = DAT_007BB414[a1];
    }
L_16:
    return r_eax;
}
