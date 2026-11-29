// verify: python portal/verify.py reports/to_submit/xb_00058660.cpp --va 0x00058660 --bin xb --match 'sub_00058660'
// bin: xb
// va: 0x00058660
// what: Sets a drawable container's value at +0x3C (0.5 when it is made), kept between 0 and 1.
// unit: twin of 0x00052450 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" float DAT_0039D664;   // 1.0f

namespace pure3d {

// The geometry and skin loaders call this on what they build (0x122000 chunks).
class DrawableContainer
{
public:
    void sub_00058660(float value);
    char m_pad00[0x70];
    float m_Field70;   // +0x70
};

void DrawableContainer::sub_00058660(float value)
{
    float v;
    if (value >= 0.0f && value <= DAT_0039D664)
        v = value;
    else if (value > DAT_0039D664)
        v = DAT_0039D664;
    else
        v = 0.0f;
    m_Field70 = v;
}

}
