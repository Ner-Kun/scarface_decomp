// verify: python portal/verify.py reports/to_submit/pc_00575F10.cpp --va 0x00575F10 --bin pc --match 'sub_00575F10@Class_00575F10'
// bin: pc
// va: 0x00575F10
// what: Hands the value at +0x2AC to 0x2AC90 and returns its answer.
// how: twin
// unit: byte twin of xb 0x001676A0 (xb_001676A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_00443A00(int handle);

class Class_00575F10
{
public:
    int sub_00575F10();
    char m_pad00[0x2AC];
    int m_Field2AC;              // +0x2AC
};

int Class_00575F10::sub_00575F10()
{
    int handle = m_Field2AC;
    return sub_00443A00(handle);
}
