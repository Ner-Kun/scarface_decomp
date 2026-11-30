// verify: python portal/verify.py reports/to_submit/pc_00404150.cpp --va 0x00404150 --bin pc --match 'sub_00404150'
// bin: pc
// va: 0x00404150
// unit: byte twin of xb 0x000D12E0 (sub_000D12E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00404150 (0x000D12E0, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005755D0();
};

extern "C" bool __cdecl sub_004207F0(int);

class Class_00404150
{
public:
    bool sub_00404150(int a1, int a2);
    char m_pad00[0xBC];
    int m_FieldBC; // +0xBC
    char m_padC0[0xD8];
    int m_Field198; // +0x198
};

bool Class_00404150::sub_00404150(int a1, int a2)
{
    int t1;

    t1 = m_FieldBC;
    if (m_FieldBC) {
        if (!sub_004207F0(t1)) goto L_3E;
        if (!(m_Field198 & 4)) goto L_3E;
        if (!a2) goto L_3E;
        if (a2 == ((Object*)a1)->sub_005755D0()) goto L_3E;
        return true;
    }
L_3E:
    return false;
}
