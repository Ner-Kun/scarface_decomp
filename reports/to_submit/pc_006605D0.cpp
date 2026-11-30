// verify: python portal/verify.py reports/to_submit/pc_006605D0.cpp --va 0x006605D0 --bin pc --match 'sub_006605D0'
// bin: pc
// va: 0x006605D0
// what: Scales a three-number vector to length one and returns its old length; a near-zero vector becomes zero.
// how: twin
// unit: byte twin of xb 0x00244100 (sub_00244100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (examiner listing A5; decomp.me preset 266 score 0) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sqrt(double);
extern "C" const float DAT_007F1BC0;   // 1e-10
extern "C" const float DAT_00763FFC;   // 1.0
extern "C" const float DAT_0072F994;   // 0.0

class Vec_006605D0
{
public:
    float sub_006605D0();

    float x; // +0x00
    float y; // +0x04
    float z; // +0x08
};

float Vec_006605D0::sub_006605D0()
{
    float lengthSq = x * x + y * y + z * z;
    if (lengthSq >= DAT_007F1BC0)
    {
        float inv = DAT_00763FFC / (float)sqrt(lengthSq);
        x *= inv;
        y *= inv;
        z *= inv;
        return DAT_00763FFC / inv;
    }
    float result = DAT_0072F994;
    x = y = z = 0;
    return result;
}
