// verify: python portal/verify.py reports/to_submit/pc_00434290.cpp --va 0x00434290 --bin pc --match 'sub_00434290' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00434290
// unit: same source as xb 0x00021070 (sub_00021070): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0001EEF0 (Proto 0x0001EEF0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00434290 (Proto 0x00021070, 91 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00420760(int, int);
extern "C" int __cdecl sub_00420750(int);

class Class_00434290
{
public:
    void sub_00434290();
    void sub_00433E30();
    int sub_00433FB0();
    unsigned char m_Field00; // +0x00
    unsigned char m_Field01; // +0x01
    unsigned char m_Field02; // +0x02
    bool m_Field03; // +0x03
    char m_pad04[0x44];
    int m_Field48; // +0x48
    char m_pad4C[0x18];
    int m_Field64; // +0x64
};

void Class_00434290::sub_00434290()
{
    int r_eax;

    r_eax = m_Field03;
    if ((unsigned char)r_eax) {
        r_eax = m_Field48;
        if (r_eax) {
            sub_00420760(r_eax, 0);
        }
        r_eax = m_Field48;
        if (r_eax) {
            r_eax = sub_00420750(r_eax);
            m_Field48 = 0;
        }
        m_Field03 = false;
    }
    if (m_Field02) {
        r_eax = sub_00433FB0();
    }
    if (m_Field01) {
        m_Field01 = 0;
        m_Field64 = 0;
    }
    if (m_Field00) {
        sub_00433E30();
        return;
    }
}
