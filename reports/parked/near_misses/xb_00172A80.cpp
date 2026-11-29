// bin: xb
// va: 0x00172A80
// what: 
// unit: twin of 0x00172AD0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" int __cdecl sub_0002AC90(int);

class Class_00172A80
{
public:
    int sub_00172A80();
    int m_Field00; // +0x00
    char m_pad04[0x8C];
    int m_Field90; // +0x90
};

int Class_00172A80::sub_00172A80()
{
    int t2;

    t2 = sub_0002AC90(m_Field90);
    if (m_Field00) {
        if (!t2) goto L_3D;
        if (*(int*)(sub_0002AC90(m_Field90) + 200) != 1) goto L_3D;
        return 1;
    }
L_3D:
    return 0;
}