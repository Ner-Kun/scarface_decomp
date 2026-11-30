// verify: python portal/verify.py reports/to_submit/pc_0053BF80.cpp --va 0x0053BF80 --bin pc --match 'vfunc_06@Cmd_Engage@AICommands@@|vfunc_06@Cmd_Engage@AICommands@'
// bin: pc
// va: 0x0053BF80
// what: Engage command step: when it has a target, finds two parts of the character by run-time type and clears a flag on each (at +0xD4 and +0x54).
// how: twin
// unit: byte twin of xb 0x0012E480 (AICommands::Cmd_Engage::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// AICommands::Cmd_Engage::vfunc_06 (0x0012E480, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C89A0[];
extern "C" char DAT_007C91BC[];
extern "C" char DAT_007C923C[];
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

namespace AICommands {

class Cmd_Engage
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(int a1, int a2, int a3);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void Cmd_Engage::vfunc_06(int a1, int a2, int a3)
{
    int r_esi, t1, t2;

    if (m_Field08 != -1) {
        r_esi = a3;
        t1 = sub_007027CC(a3, 0, (int)DAT_007C89A0, (int)DAT_007C91BC, 0);
        if (t1) {
            *(bool*)(t1 + 212) = false;
        }
        t2 = sub_007027CC(r_esi, 0, (int)DAT_007C89A0, (int)DAT_007C923C, 0);
        if (!t2) goto L_4D;
        *(bool*)(t2 + 84) = false;
    }
L_4D:
    ;
}

}
