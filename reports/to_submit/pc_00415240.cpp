// verify: python portal/verify.py reports/to_submit/pc_00415240.cpp --va 0x00415240 --bin pc
// bin: pc
// va: 0x00415240
// what: Brings an animation frame number into the clip: wraps it (helper 0x0040B330) when cyclic, else clamps it to the first and last frame.
// unit: the 2003 unit choreo/src/animation.cpp; /G7 (the /G6 row gives other bytes)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `static float __cdecl choreo::Animation::MakeValidFrame(float, float, float, bool)`.

float __cdecl sub_0040B330(float low, float high, float value);

namespace choreo {
class Animation
{
public:
    static float MakeValidFrame(float frame, float firstFrame, float lastFrame, bool cyclic);
};

float Animation::MakeValidFrame(float frame, float firstFrame, float lastFrame, bool cyclic)
{
    if (cyclic)
    {
        return sub_0040B330(firstFrame, lastFrame, frame);
    }
    if (frame < firstFrame)
    {
        return firstFrame;
    }
    if (frame > lastFrame)
    {
        return lastFrame;
    }
    return frame;
}
}
