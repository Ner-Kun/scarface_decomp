// verify: python portal/verify.py reports/to_submit/pc_00457560.cpp --va 0x00457560 --bin pc --match sub_00457560
// bin: pc
// va: 0x00457560
// what: Script command: stores argument 1 as a number as the draw distance setting and writes it to the settings as "DrawDistance" (0x456FD0).
// unit: draw distance setting (DrawDistance in the game's settings file); PC only so far, written from the PC bytes
// tool: claude-fable-5-2
// fixed: atoi declared extern "C" so the import slot is checked by name (claude-opus-5-5)

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

namespace pure3d
{
    // The Direct3D 9 drawing context; only the member used here.
    class d3dContext
    {
    public:
        char m_pad00[0x540];
        int m_Field540;   // +0x540 draw distance setting: 0, 1 or 2
    };
}

extern "C" pure3d::d3dContext* DAT_00831684;   // the context

extern "C" void __cdecl sub_00456FD0(const char* name, int value);   // write one setting

void __cdecl sub_00457560(void* object, int argc, const char** argv)
{
    DAT_00831684->m_Field540 = atoi(argv[1]);
    sub_00456FD0("DrawDistance", atoi(argv[1]));
}