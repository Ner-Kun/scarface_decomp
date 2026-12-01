// verify: python portal/verify.py reports/to_submit/pc_00668A60.cpp --va 0x00668A60 --bin pc --match 'sub_00668A60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00668A60
// unit: same source as xb 0x00278CB0 (sub_00278CB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0022A720 (Proto 0x0022A720), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00668A60 (Proto 0x00278CB0, 177 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00(int);
    void sub_006686B0();
};

extern "C" char DAT_00768C40[];
extern "C" int DAT_007F2060;
extern "C" int DAT_00831698;
extern "C" int __cdecl sub_0043CE70(int);

class Class_00668A60
{
public:
    void sub_00668A60();
    void sub_0043D6E0();
    int m_Field00; // +0x00
    char m_pad04[0x24];
    int m_Field28; // +0x28
    int m_Field2C; // +0x2C
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    char m_pad38[0x8];
    int m_Field40; // +0x40
    int m_Field44; // +0x44
};

void Class_00668A60::sub_00668A60()
{
    int r_eax, r_ebx, r_esi;

    m_Field00 = (int)DAT_00768C40;
    DAT_00831698 -= 1;
    if (!DAT_00831698) {
        r_eax = DAT_007F2060;
        if (r_eax) {
            sub_0043CE70(r_eax);
        }
        DAT_007F2060 = 0;
    }
    r_eax = m_Field2C;
    sub_0043CE70(r_eax);
    r_esi = m_Field28;
    if (r_esi) {
        ((Object*)r_esi)->sub_006686B0();
        sub_0043CE70(r_esi);
    }
    r_esi = m_Field40;
    if (r_esi) {
        r_ebx = m_Field44;
        if (r_esi != r_ebx) {
            do {
                ((Object*)r_esi)->vfunc_00(0);
                r_esi += 24;
            } while (r_esi != r_ebx);
        }
        r_eax = m_Field40;
        sub_0043CE70(r_eax);
    }
    r_ebx = m_Field34;
    r_esi = m_Field30;
    if (r_esi != r_ebx) {
        do {
            ((Object*)r_esi)->vfunc_00(0);
            r_esi += 12;
        } while (r_esi != r_ebx);
    }
    r_eax = m_Field30;
    m_Field34 = r_eax;
    if (r_eax) {
        r_eax = sub_0043CE70(r_eax);
    }
    sub_0043D6E0();
}
