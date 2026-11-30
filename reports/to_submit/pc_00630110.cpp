// verify: python portal/verify.py reports/to_submit/pc_00630110.cpp --va 0x00630110 --bin pc --match 'sub_00630110'
// bin: pc
// va: 0x00630110
// what: Passes a value stored in the object to another function and returns its result.
// how: twin
// unit: byte twin of xb 0x00211990 (sub_00211990): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: TAIFollow::GetFollowCharacter) (the xb match), carried over by port_twins.py

// sub_00630110 (0x00211990, 16 bytes)

extern "C" void *__cdecl sub_00443A00(int handle);

class Class_00630110
{
public:
    void *sub_00630110();

    char m_pad00[0x100];
    int m_Field100; // +0x100
};

// Looks the stored value up.
void *Class_00630110::sub_00630110()
{
    return sub_00443A00(m_Field100);
}
