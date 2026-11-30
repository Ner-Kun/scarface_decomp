// verify: python portal/verify.py reports/to_submit/pc_00572B40.cpp --va 0x00572B40 --bin pc --match 'sub_00572B40'
// bin: pc
// va: 0x00572B40
// unit: byte twin of xb 0x00164590 (sub_00164590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00572B40 (0x00164590, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00747D2C;
extern "C" int DAT_00747D30;
extern "C" bool __stdcall sub_004444E0(int);
extern "C" void __cdecl sub_00492520(int, int, int);

class Class_00572B40
{
public:
    bool sub_00572B40(int a1);
    char m_pad00[0x3CC];
    int m_Field3CC; // +0x3CC
};

bool Class_00572B40::sub_00572B40(int a1)
{
    int t1;

    if (a1 >= 0) {
        if (a1 >= 3) goto L_52;
        t1 = m_Field3CC;
        if (a1 == m_Field3CC) goto L_52;
        if (sub_004444E0(*(int*)(((int)&DAT_00747D30) + (t1 * 8)))) {
            sub_00492520((int)this, 1, *(int*)(((int)&DAT_00747D2C) + (m_Field3CC * 8)));
        }
        m_Field3CC = a1;
        return true;
    }
L_52:
    return false;
}
