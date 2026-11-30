// bin: xb
// va: 0x00323790
// what: Shut-down code for the global object at 0x429084: sets its vtable, frees its buffer (0x429088) and clears the buffer pointer and three counts.
// unit: twin of 0x003224B0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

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
