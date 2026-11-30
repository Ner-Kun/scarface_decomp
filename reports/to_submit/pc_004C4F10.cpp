// verify: python portal/verify.py reports/to_submit/pc_004C4F10.cpp --va 0x004C4F10 --bin pc --match 'sub_004C4F10'
// bin: pc
// va: 0x004C4F10
// unit: byte twin of xb 0x0009E840 (sub_0009E840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C4F10 (0x0009E840, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004C4F10
{
public:
    int sub_004C4F10();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    char m_pad08[0x8];
    int m_Field10; // +0x10
};

int Class_004C4F10::sub_004C4F10()
{
    int r_eax, t1;

    r_eax = m_Field10;
    if (!r_eax) {
        t1 = m_Field04;
        if (m_Field04) {
            r_eax = *(int*)t1;
            return r_eax;
        }
        r_eax = 0;
    }
    return r_eax;
}
