// verify: python portal/verify.py reports/to_submit/xb_0029E5C0.cpp --va 0x0029E5C0 --bin xb --match 'vfunc_102@pddiBaseContext@pure3d@@'
// bin: xb
// va: 0x0029E5C0
// what: Returns 1 if the chunk ID parameter matches 0x00000100, otherwise 0.
// unit: twin of 0x00270BA0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


#pragma optimize("y", off)

extern "C" char sub_00000100[];

namespace pure3d {

class pddiBaseContext
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual unsigned char vfunc_102(int chunkId);
};

#pragma optimize("s", on)
unsigned char pddiBaseContext::vfunc_102(int chunkId)
{
    return chunkId == (int)sub_00000100;
}
#pragma optimize("", on)

}