// verify: python portal/verify.py reports/to_submit/pc_0068A4D0.cpp --va 0x0068A4D0 --bin pc --match '?MakeColour@'
// bin: pc
// va: 0x0068A4D0
// what: Packs an 8-8-8-8 colour into the locked surface's pixel format with its per-channel shifts.
// unit: the engine's pure3d library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `unsigned int pddiLockInfo::MakeColour(unsigned int)`.

class pddiLockInfo
{
public:
    unsigned int MakeColour(unsigned int colour);
    int pad[6];
    int rgbaLShift[4];
    int rgbaRShift[4];
};

unsigned int pddiLockInfo::MakeColour(unsigned int colour)
{
    return (((colour & 0x00ff0000) >> rgbaRShift[0]) << rgbaLShift[0]) |
           (((colour & 0x0000ff00) >> rgbaRShift[1]) << rgbaLShift[1]) |
           (((colour & 0x000000ff) >> rgbaRShift[2]) << rgbaLShift[2]) |
           (((colour & 0xff000000) >> rgbaRShift[3]) << rgbaLShift[3]);
}
