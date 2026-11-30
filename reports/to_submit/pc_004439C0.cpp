// verify: python portal/verify.py reports/to_submit/pc_004439C0.cpp --va 0x004439C0 --bin pc --match 'sub_004439C0'
// bin: pc
// va: 0x004439C0
// unit: byte twin of xb 0x0002AC50 (sub_0002AC50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004439C0 (0x0002AC50, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080EFAC;

class Class_004439C0
{
public:
    int sub_004439C0();
    char m_pad00[0x1C];
    unsigned short m_Field1C; // +0x1C
};

int Class_004439C0::sub_004439C0()
{
    unsigned short t1;

    t1 = m_Field1C;
    if (m_Field1C != 65535) {
        return *(int*)(DAT_0080EFAC + (((unsigned short)t1) * 8));
    }
    return 0;
}
