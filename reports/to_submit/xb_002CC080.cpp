// bin: xb
// va: 0x002CC080
// tool: the portal's starter code (no AI); this function only became matchable when a false start inside it was taken out (#224-#229)
// sub_002CC080 (0x002CC080, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_002CC080
{
public:
    Class_002CC080* sub_002CC080();
    char m_pad00[0x100];
    int m_Field100; // +0x100
    int m_Field104; // +0x104
};

Class_002CC080* Class_002CC080::sub_002CC080()
{
    m_Field100 = 0;
    m_Field104 = 0;
    return this;
}
