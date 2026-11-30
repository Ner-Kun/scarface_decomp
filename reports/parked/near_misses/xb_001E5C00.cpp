// bin: xb
// va: 0x001E5C00
// what: Script command PushTrafficConfig: looks up arguments 1 and 2 (2 else the first) by key in 0x48F740 (0x1E86A0); hands both and 3 (else 50) to 0x1E8C40.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" unsigned int __cdecl sub_00244040(const char* name, int a2);
class Class_001E86A0
{
public:
    void* sub_001E86A0(unsigned int key);
    void sub_001E8C40(void* first, void* second, int time);
};
extern "C" Class_001E86A0* DAT_0048F740;

namespace Script {

void __cdecl PushTrafficConfig(void* object, int argc, const char** argv)
{
    void* first = DAT_0048F740->sub_001E86A0(sub_00244040(argv[1], 0));
    void* second = first;
    if (argc > 2) {
        const char* name = argv[2];
        if (name && *name) {
            second = DAT_0048F740->sub_001E86A0(sub_00244040(name, 0));
        }
    }
    int time = 50;
    if (argc > 3) {
        time = sub_002FC43E(argv[3]);
    }
    DAT_0048F740->sub_001E8C40(first, second, time);
}

}
