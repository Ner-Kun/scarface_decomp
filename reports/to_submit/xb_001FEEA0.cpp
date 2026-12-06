// bin: xb
// va: 0x001FEEA0
// tool: the portal's starter code (no AI); this function only became matchable when a false start inside it was taken out (#224-#229)
// sub_001FEEA0 (0x001FEEA0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0039D580;
extern "C" int DAT_004903A4;

class Class_001FEEA0
{
public:
    Class_001FEEA0* sub_001FEEA0();
    bool m_Field00; // +0x00
    char m_pad01[0x3];
    float m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_001FEEA0* Class_001FEEA0::sub_001FEEA0()
{
    float t1;
    int t2;

    t1 = DAT_0039D580;
    t2 = DAT_004903A4;
    m_Field00 = false;
    m_Field04 = t1;
    m_Field08 = t2;
    DAT_004903A4 = (int)this;
    return this;
}
