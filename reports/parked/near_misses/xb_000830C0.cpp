// bin: xb
// va: 0x000830C0
// what: Counts the 16-bit value at +0x34 down; when it reaches 0, sets it back to 20000 and calls its own slot 3 with 1.
// unit: twin of 0x00026DA0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class SoundLoadSequence
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1);   // +0x0C
    char m_pad04[0x30];
    short m_Field34;                 // +0x34
};

void SoundLoadSequence::vfunc_01()
{
    if (--m_Field34 == 0) {
        m_Field34 = 20000;
        vfunc_03(1);
    }
}
