// bin: xb
// va: 0x00154550
// tool: the portal's starter code (no AI); this function only became matchable when a false start inside it was taken out (#224-#229)
// sub_00154550 (0x00154550, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_0039D580;

class Class_00154550
{
public:
    void sub_00154550();
    char m_pad00[0x204];
    float m_Field204; // +0x204
};

void Class_00154550::sub_00154550()
{
    m_Field204 = DAT_0039D580;
}
