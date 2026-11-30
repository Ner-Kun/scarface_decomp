// verify: python portal/verify.py reports/to_submit/pc_004366C0.cpp --va 0x004366C0 --bin pc --match 'sub_004366C0'
// bin: pc
// va: 0x004366C0
// unit: byte twin of xb 0x000EA460 (sub_000EA460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004366C0 (0x000EA460, 62 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DE9B0(int, int, int);

class Class_004366C0
{
public:
    void sub_004366C0(bool a1, int a2);
    char m_pad00[0x74];
    int m_Field74; // +0x74
    char m_pad78[0xFF];
    unsigned char m_Field177; // +0x177
};

void Class_004366C0::sub_004366C0(bool a1, int a2)
{
    if (a1 != m_Field177) {
        if (a1) {
            if (!a2) goto L_39;
            if (!*(unsigned char*)a2) goto L_39;
            sub_006DE9B0((int)(&m_Field74), a2, 256);
        }
        m_Field177 = a1;
    }
L_39:
    ;
}
