// verify: python portal/verify.py reports/to_submit/pc_00542AD0.cpp --va 0x00542AD0 --bin pc --match 'sub_00542AD0'
// bin: pc
// va: 0x00542AD0
// unit: same source as xb 0x00134480 (sub_00134480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00542AD0 (0x00134480, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00542AD0
{
public:
    int sub_00542AD0(int a1);
    char m_pad00[0x19C];
    int m_Field19C; // +0x19C
};

int Class_00542AD0::sub_00542AD0(int a1)
{
    m_Field19C = a1;
    return a1;
}
