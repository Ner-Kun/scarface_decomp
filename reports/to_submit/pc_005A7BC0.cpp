// verify: python portal/verify.py reports/to_submit/pc_005A7BC0.cpp --va 0x005A7BC0 --bin pc --match 'sub_005A7BC0'
// bin: pc
// va: 0x005A7BC0
// unit: byte twin of xb 0x001A3A40 (sub_001A3A40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005A7BC0 (0x001A3A40, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __stdcall sub_005A7B80(int);

class Class_005A7BC0
{
public:
    void sub_005A7BC0(int a1);
    char m_pad00[0x414];
    int m_Field414; // +0x414
};

void Class_005A7BC0::sub_005A7BC0(int a1)
{
    int t1;

    t1 = sub_005A7B80(a1);
    if (t1 != -1) {
        m_Field414 = (int)this + ((t1 + (t1 * 8)) * 8) + 252;
        return;
    }
    m_Field414 = 0;
}
