// verify: python portal/verify.py reports/to_submit/xb_00242190.cpp --va 0x00242190 --bin xb --match 'sub_00242190@Class_00242190'
// bin: xb
// va: 0x00242190
// what: Frees (0x27600) the two buffers at +0x00 and +0x04.
// unit: twin of 0x00026F20 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void __cdecl sub_00027600(void* p);   // frees memory

class Class_00242190
{
public:
    void sub_00242190();
    void* m_Field00;             // +0x00
    void* m_Field04;             // +0x04
};

void Class_00242190::sub_00242190()
{
    sub_00027600(m_Field00);
    sub_00027600(m_Field04);
}
