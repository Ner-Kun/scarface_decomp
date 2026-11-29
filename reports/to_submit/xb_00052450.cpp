// verify: python portal/verify.py reports/to_submit/xb_00052450.cpp --va 0x00052450 --bin xb --flags "/O2 /Ot /Oy /G6 /Gd /GR /Zp4 /arch:SSE"
// bin: xb
// va: 0x00052450
// what: Sets a drawable container's value at +0x3C (0.5 when it is made), kept between 0 and 1.
// tool: Claude Opus 5.5 (from the bytes)

extern "C" float DAT_0039D664;   // 1.0f

namespace pure3d {

// The geometry and skin loaders call this on what they build (0x122000 chunks).
class DrawableContainer
{
public:
    void sub_00052450(float value);
    char m_pad00[0x3C];
    float m_Field3C;   // +0x3C
};

void DrawableContainer::sub_00052450(float value)
{
    float v;
    if (value >= 0.0f && value <= DAT_0039D664)
        v = value;
    else if (value > DAT_0039D664)
        v = DAT_0039D664;
    else
        v = 0.0f;
    m_Field3C = v;
}

}
