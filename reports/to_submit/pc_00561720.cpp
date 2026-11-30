// verify: python portal/verify.py reports/to_submit/pc_00561720.cpp --va 0x00561720 --bin pc --match 'sub_00561720'
// bin: pc
// va: 0x00561720
// what: Returns the camera's field of view in degrees by converting the radian value at +0x10 of the object at +0x84.
// how: twin
// unit: byte twin of xb 0x001527E0 (sub_001527E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct CameraParams_00561720
{
    char m_pad00[0x10];
    float m_Field10; // +0x10
};

class CameraObject_00561720
{
public:
    float sub_00561720();
    char m_pad00[0x84];
    CameraParams_00561720* m_Field84; // +0x84
};

float CameraObject_00561720::sub_00561720()
{
    return m_Field84->m_Field10 * 57.295776f;
}
