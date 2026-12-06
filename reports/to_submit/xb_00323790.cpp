// bin: xb
// va: 0x00323790
// tool: the portal's starter code (no AI); this function only became matchable when a false start inside it was taken out (#224-#229)
// sub_00323790 (0x00323790, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0039D4E4[];
extern "C" int DAT_00429084;
extern "C" int DAT_00429088;
extern "C" unsigned short DAT_00429090;
extern "C" unsigned short DAT_00429092;
extern "C" unsigned short DAT_00429096;
extern "C" void __cdecl sub_00027600(int);

int __cdecl sub_00323790(void)
{
    DAT_00429084 = (int)DAT_0039D4E4;
    sub_00027600(DAT_00429088);
    DAT_00429088 = 0;
    DAT_00429090 = 0;
    DAT_00429092 = 0;
    DAT_00429096 = 0;
    return 0;
}
