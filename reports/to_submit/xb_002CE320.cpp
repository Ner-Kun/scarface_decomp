// bin: xb
// va: 0x002CE320
// tool: the portal's starter code (no AI); this function only became matchable when a false start inside it was taken out (#224-#229)
// sub_002CE320 (0x002CE320, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_004630F8;

class Class_002CE320
{
public:
    Class_002CE320* sub_002CE320();
    int m_Field00; // +0x00
    unsigned short m_Field04; // +0x04
    char m_pad06[0x2];
    unsigned short m_Field08; // +0x08
};

Class_002CE320* Class_002CE320::sub_002CE320()
{
    m_Field00 = DAT_004630F8;
    *(unsigned short*)(DAT_004630F8 + -4) += 1;
    m_Field08 = 0;
    m_Field04 = 2;
    return this;
}
