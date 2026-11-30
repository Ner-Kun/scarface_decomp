// verify: python portal/verify.py reports/to_submit/xb_00070F90.cpp --va 0x00070F90 --bin xb --match 'strstr'
// bin: xb
// va: 0x00070F90
// what: Script command strstr: returns where argument 2 first occurs in argument 1 (0x2FC360) as an index, or -1.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" const char* __cdecl sub_002FC360(const char* text, const char* part);

namespace Script {

int __cdecl strstr(void* object, int argc, const char** argv)
{
    const char* found = sub_002FC360(argv[1], argv[2]);
    if (!found) {
        return -1;
    }
    return found - argv[1];
}

}
