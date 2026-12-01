// verify: python portal/verify.py reports/to_submit/pc_004EF720.cpp --va 0x004EF720 --bin pc --match 'vfunc_01@GameLoadingManager@@|vfunc_01@GameLoadingManager@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004EF720
// unit: same source as xb 0x0022B370 (GameLoadingManager::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// GameLoadingManager::vfunc_01 (0x0022B370, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007C7B7C;
extern "C" bool DAT_00822C02;
extern "C" void __cdecl sub_00464E00(int, int);
extern "C" void __cdecl sub_005EF240(void);
extern "C" void __cdecl sub_004EF410(void);

class GameLoadingManager
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1, int a2);
    int m_Field04; // +0x04
};

int GameLoadingManager::vfunc_01(int a1, int a2)
{
    int r_eax;

    r_eax = m_Field04;
    if (!r_eax) {
        sub_00464E00(1, 1);
        sub_005EF240();
        m_Field04 += 1;
    }
    if (m_Field04 == 1) {
        sub_004EF410();
        m_Field04 += 1;
    }
    r_eax = 2;
    if (m_Field04 == 2) {
        if (DAT_00822C02) {
            if (DAT_007C7B7C == -1) goto L_57;
        }
        m_Field04 = 0;
        r_eax = 1;
    }
L_57:
    return r_eax;
}
