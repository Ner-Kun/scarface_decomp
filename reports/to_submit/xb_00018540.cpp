// bin: xb
// va: 0x00018540
// what: Returns the block pointer plus 0x0C when the flag byte at +0x0C is set, plus 0x24 when it is not.
// unit: twin of 0x000185A0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00018540
{
public:
    char* sub_00018540();
    char* m_Field00;             // +0x00
    char m_pad04[0x8];
    bool m_Field0C;              // +0x0C
};

char* Class_00018540::sub_00018540()
{
    if (m_Field0C) {
        return m_Field00 + 0x0C;
    }
    return m_Field00 + 0x24;
}
