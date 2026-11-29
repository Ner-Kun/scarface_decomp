// bin: xb
// va: 0x001EF310
// what: StatePropAttachmentObject's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// unit: twin of 0x001A5AB0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" char DAT_003C9C84[];
extern "C" char DAT_003C9C90[];
extern "C" char DAT_003C9C9C[];
extern "C" void __cdecl sub_00027600(int);
extern "C" void __cdecl sub_0002C720(void);

class StatePropAttachmentObject
{
public:
    virtual void vfunc_00();
    virtual StatePropAttachmentObject* vfunc_01(int a1);
    char m_pad04[0x1C];
    int m_Field20; // +0x20
    int m_Field020; // +0x020
};

StatePropAttachmentObject* StatePropAttachmentObject::vfunc_01(int a1)
{
    *(int*)this = (int)DAT_003C9C9C;
    m_Field20 = (int)DAT_003C9C90;
    m_Field020 = (int)DAT_003C9C84;
    sub_0002C720();
    if (a1 & 1) {
        sub_00027600((int)this);
    }
    return this;
}