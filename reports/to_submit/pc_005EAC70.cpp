// verify: python portal/verify.py reports/to_submit/pc_005EAC70.cpp --va 0x005EAC70 --bin pc --match 'sub_005EAC70'
// bin: pc
// va: 0x005EAC70
// unit: same source as xb 0x001D2190 (sub_001D2190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005EAC70 (0x001D2190, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00462440(int);

class Class_005EAC70
{
public:
    void sub_005EAC70();
    char m_pad00[0xA8];
    int m_FieldA8; // +0xA8
};

void Class_005EAC70::sub_005EAC70()
{
    int t1;

    t1 = m_FieldA8;
    if (m_FieldA8) {
        sub_00462440(t1);
    }
}
