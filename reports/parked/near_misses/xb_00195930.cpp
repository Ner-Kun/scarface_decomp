// bin: xb
// va: 0x00195930
// what: Calls sub_00195830 with the field at +0x48 when either of the top two bits of the byte at +0x58 is set.
// unit: twin of 0x002E0A30 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00195930
{
public:
    void sub_00195930();
    void sub_00195830(int a1);
    char m_pad00[0x48];
    int m_Field48;               // +0x48
    char m_pad4C[0x0C];
    unsigned char m_Field58;     // +0x58
};

void Class_00195930::sub_00195930()
{
    if (m_Field58 & 0xC0) {
        sub_00195830(m_Field48);
    }
}
