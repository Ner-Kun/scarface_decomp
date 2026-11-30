// verify: python portal/verify.py reports/to_submit/pc_006E9160.cpp --va 0x006E9160 --bin pc --match 'sub_006E9160@Class_006E9160'
// bin: pc
// va: 0x006E9160
// what: Frees (0x27600) the two buffers at +0x00 and +0x04.
// how: twin
// unit: byte twin of xb 0x00242190 (xb_00242190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_0043CE70(void* p);   // frees memory

class Class_006E9160
{
public:
    void sub_006E9160();
    void* m_Field00;             // +0x00
    void* m_Field04;             // +0x04
};

void Class_006E9160::sub_006E9160()
{
    sub_0043CE70(m_Field00);
    sub_0043CE70(m_Field04);
}
