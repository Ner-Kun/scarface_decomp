// verify: python portal/verify.py reports/to_submit/pc_006C7750.cpp --va 0x006C7750 --bin pc --match 'sub_006C7750'
// bin: pc
// va: 0x006C7750
// unit: byte twin of xb 0x002EA3D0 (sub_002EA3D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B7190 (Proto 0x002B7190), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C7750 (Proto 0x002EA3D0, 97 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073523C[];
extern "C" char DAT_007710F0[];
extern "C" int __cdecl sub_0043CE70(int);

class Class_006C7750
{
public:
    int sub_006C7750();
    int m_Field00; // +0x00
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    char m_pad14[0x2C];
    int m_Field40; // +0x40
    int m_Field44; // +0x44
};

int Class_006C7750::sub_006C7750()
{
    int r_eax;

    r_eax = m_Field08;
    m_Field00 = (int)DAT_007710F0;
    if (r_eax) {
        sub_0043CE70(r_eax);
    }
    r_eax = m_Field0C;
    if (r_eax) {
        sub_0043CE70(r_eax);
    }
    r_eax = m_Field10;
    if (r_eax) {
        sub_0043CE70(r_eax);
    }
    r_eax = m_Field40;
    if (r_eax) {
        sub_0043CE70(r_eax);
    }
    r_eax = m_Field44;
    if (r_eax) {
        r_eax = sub_0043CE70(r_eax);
    }
    m_Field00 = (int)DAT_0073523C;
    return r_eax;
}
