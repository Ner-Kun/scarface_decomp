// verify: python portal/verify.py reports/to_submit/pc_004AF6F0.cpp --va 0x004AF6F0 --bin pc --match sub_004AF6F0
// bin: pc
// va: 0x004AF6F0
// what: Looks up a packed table entry through the record lists at +0x2CD0 / +0x2CE0 and returns a 4-bit field of the found item, or 0.
// unit: same class as its Xbox twin xb 0x0008A7F0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones and the member offsets / virtual slots moved to the PC layout
// tool: claude-opus-5-5

// sub_004AF6F0 (0x0008A7F0, 130 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0041FE70();
    int sub_0041FEB0();
};

class Class_004AF6F0
{
public:
    int sub_004AF6F0(int a1);
    char m_pad00[0x2CD0];
    int m_Field2CD0; // +0x2CD0
    char m_pad2CD4[0xC];
    int m_Field2CE0; // +0x2CE0
};

int Class_004AF6F0::sub_004AF6F0(int a1)
{
    int t3, t4;

    if (((Object*)a1)->sub_0041FE70()) {
        if (((unsigned short)((Object*)a1)->sub_0041FEB0()) == 61453) goto L_7B;
        t3 = ((Object*)a1)->sub_0041FEB0();
        t4 = *(int*)((int)this + ((((((unsigned int)*(int*)(m_Field2CD0 + ((*(short*)((int)this + ((*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) + (*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) * 4)) * 4) + 2364) + *(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 6) + ((*(short*)((int)this + ((*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) + (*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) * 4)) * 4) + 2364) + *(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 6)) * 2)) * 8) + 12)) >> 10) & 255) + 118 + ((((((unsigned int)*(int*)(m_Field2CD0 + ((*(short*)((int)this + ((*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) + (*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) * 4)) * 4) + 2364) + *(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 6) + ((*(short*)((int)this + ((*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) + (*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) * 4)) * 4) + 2364) + *(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 6)) * 2)) * 8) + 12)) >> 10) & 255) + 118) * 4)) * 4));
        if (!*(int*)((int)this + ((((((unsigned int)*(int*)(m_Field2CD0 + ((*(short*)((int)this + ((*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) + (*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) * 4)) * 4) + 2364) + *(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 6) + ((*(short*)((int)this + ((*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) + (*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) * 4)) * 4) + 2364) + *(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 6)) * 2)) * 8) + 12)) >> 10) & 255) + 118 + ((((((unsigned int)*(int*)(m_Field2CD0 + ((*(short*)((int)this + ((*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) + (*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) * 4)) * 4) + 2364) + *(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 6) + ((*(short*)((int)this + ((*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) + (*(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 4) * 4)) * 4) + 2364) + *(short*)(m_Field2CE0 + (((unsigned short)((unsigned short)t3)) * 8) + 6)) * 2)) * 8) + 12)) >> 10) & 255) + 118) * 4)) * 4))) goto L_7B;
        return (((unsigned int)*(int*)(t4 + 368)) >> 8) & 15;
    }
L_7B:
    return 0;
}
