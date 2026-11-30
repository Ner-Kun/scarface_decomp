// verify: python portal/verify.py reports/to_submit/pc_00444DB0.cpp --va 0x00444DB0 --bin pc --match 'sub_00444DB0'
// bin: pc
// va: 0x00444DB0
// unit: byte twin of xb 0x0002BF70 (sub_0002BF70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00444DB0 (0x0002BF70, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004990B0(int, int);

class Class_00444DB0
{
public:
    void sub_00444DB0(int a1);
    void sub_00444200();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0x12];
    unsigned char m_Field1E; // +0x1E
};

void Class_00444DB0::sub_00444DB0(int a1)
{
    if (a1) {
        if (!*(unsigned char*)a1) goto L_1E;
        m_Field08 = sub_004990B0(a1, 0);
    }
L_1E:
    if (m_Field1E & 2) {
        sub_00444200();
    }
}
