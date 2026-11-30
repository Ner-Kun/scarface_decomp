// verify: python portal/verify.py reports/to_submit/pc_004E8C40.cpp --va 0x004E8C40 --bin pc --match 'sub_004E8C40'
// bin: pc
// va: 0x004E8C40
// unit: byte twin of xb 0x00224400 (sub_00224400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E8C40 (0x00224400, 61 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082EA98;
extern "C" int __cdecl sub_00443A00(int);
extern "C" int __cdecl sub_00638940(void);

class Class_004E8C40
{
public:
    int sub_004E8C40();
    bool sub_00636910();
    char m_pad00[0xE9];
    unsigned char m_FieldE9; // +0xE9
};

int Class_004E8C40::sub_004E8C40()
{
    if (m_FieldE9 & 2) {
        if (sub_00638940()) goto L_39;
        if (sub_00636910()) goto L_39;
        if (sub_00443A00(DAT_0082EA98) == (int)this) goto L_39;
        return 1;
    }
L_39:
    return 0;
}
