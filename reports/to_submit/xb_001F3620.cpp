// verify: python portal/verify.py reports/to_submit/xb_001F3620.cpp --va 0x001F3620 --bin xb --match 'sub_001F3620'
// bin: xb
// va: 0x001F3620
// what: Sets the field at +0x17C to the field at +0x178 times the constant at 0x3A4C88.
// unit: twin of 0x000A4900 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


// sub_001F3620 (Proto 0x001F3620, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_003A4C88;

class Class_001F3620
{
public:
    void sub_001F3620();
    char m_pad00[0x178];
    float m_Field178; // +0x178
    float m_Field17C; // +0x17C
};

void Class_001F3620::sub_001F3620()
{
    m_Field17C = m_Field178 * DAT_003A4C88;
}