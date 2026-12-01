// verify: python portal/verify.py reports/to_submit/pc_005DBEB0.cpp --va 0x005DBEB0 --bin pc --match 'sub_005DBEB0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005DBEB0
// unit: same source as xb 0x001C55F0 (sub_001C55F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001901E0 (Proto 0x001901E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005DBEB0 (Proto 0x001C55F0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005DB370(void);

class Class_005DBEB0
{
public:
    void sub_005DBEB0(int a1, bool a2);
    char m_pad00[0x24];
    int m_Field24; // +0x24
};

void Class_005DBEB0::sub_005DBEB0(int a1, bool a2)
{
    m_Field24 = a1;
    if (a2) {
        sub_005DB370();
    }
}
