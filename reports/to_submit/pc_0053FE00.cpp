// verify: python portal/verify.py reports/to_submit/pc_0053FE00.cpp --va 0x0053FE00 --bin pc --match 'sub_0053FE00'
// bin: pc
// va: 0x0053FE00
// unit: byte twin of xb 0x00132FA0 (sub_00132FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001179D0 (Proto 0x001179D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0053FE00 (Proto 0x00132FA0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0073CB48;
extern "C" int DAT_0080AC04;

class Class_0053FE00
{
public:
    float sub_0053FE00();
    char m_pad00[0x5B4];
    int m_Field5B4; // +0x5B4
};

float Class_0053FE00::sub_0053FE00()
{
    int local_4, t1;

    t1 = DAT_0080AC04;
    local_4 = *(int*)(DAT_0080AC04 + 44) - m_Field5B4;
    return ((float)local_4) * DAT_0073CB48;
}
