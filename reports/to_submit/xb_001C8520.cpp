// bin: xb
// va: 0x001C8520
// what: A script command: turns its text argument into a value (0x2B770) and hands it to the object the global 0x48E654 points to (0x1C76C0).
// unit: twin of 0x00119A00 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_0002B770(int text, int a2);

class Class_001C76C0
{
public:
    int sub_001C76C0(int value);
};

extern "C" Class_001C76C0* DAT_0048E654;

int __cdecl sub_001C8520(int a1, int argc, int* argv)
{
    return DAT_0048E654->sub_001C76C0(sub_0002B770(argv[1], 0));
}
