// verify: python portal/verify.py reports/to_submit/pc_004DD2D0.cpp --va 0x004DD2D0 --bin pc --match 'sub_004DD2D0'
// bin: pc
// va: 0x004DD2D0
// unit: byte twin of xb 0x000B8770 (sub_000B8770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD2D0 (0x000B8770, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field04
{
    void sub_006C5A20(int, int);
};

class Class_004DD2D0
{
public:
    void sub_004DD2D0(int a1);
    char m_pad00[0x4];
    Field04* m_Field04; // +0x04
};

void Class_004DD2D0::sub_004DD2D0(int a1)
{
    if (m_Field04) {
        m_Field04->sub_006C5A20(a1, 65535);
    }
}
