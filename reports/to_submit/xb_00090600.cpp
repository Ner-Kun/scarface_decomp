// bin: xb
// va: 0x00090600
// tool: the portal's starter code (no AI); this function only became matchable when a false start inside it was taken out (#224-#229)
// sub_00090600 (0x00090600, 102 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_00423308;
extern "C" float DAT_0042330C;
extern "C" float DAT_00423310;
extern "C" int DAT_004740DC;
extern "C" int DAT_004740E4;
extern "C" int DAT_00481B20;

void* __cdecl sub_00090600(void)
{
    int t1, t2, t3, t4;

    t1 = *(int*)(DAT_00481B20 + 4);
    if (*(int*)DAT_00481B20 != *(int*)(DAT_00481B20 + 4)) {
        t2 = *(int*)(t1 + -4);
        if ((unsigned int)*(int*)(t1 + -4) > (unsigned int)DAT_004740E4) goto L_60;
        if ((unsigned int)(t2 & 16383) >= (unsigned int)6000) goto L_60;
        t3 = DAT_004740DC;
        if (*(int*)(DAT_004740DC + ((t2 & 16383) * 8) + 4) != t2) goto L_60;
        t4 = *(int*)(t3 + ((t2 & 16383) * 8));
        if (!*(int*)(t3 + ((t2 & 16383) * 8))) goto L_60;
        DAT_00423308 = *(float*)(t4 + 100);
        DAT_0042330C = *(float*)(t4 + 104);
        DAT_00423310 = *(float*)(t4 + 108);
    }
L_60:
    return &DAT_00423308;
}
