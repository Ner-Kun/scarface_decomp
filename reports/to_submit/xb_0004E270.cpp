// verify: python portal/verify.py reports/to_submit/xb_0004E270.cpp --va 0x0004E270 --bin xb --match 'SRC_SetLayerVisible'
// bin: xb
// va: 0x0004E270
// what: Script command SRC_SetLayerVisible: stores argument 2 as true / false in the byte table +4 of 0x4757A4 at argument 1; grows it (0x4DF40) first.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
extern "C" void* __cdecl sub_00027590(int size);   // allocate
class Class_0004DDE0
{
public:
    Class_0004DDE0* sub_0004DDE0();
    void sub_0004DF40(int count);
    
    // Grows the set when the layer is past its end, then stores the flag.
    void SetVisible(int layer, bool visible)
    {
        if (layer > m_Field00) {
            sub_0004DF40(layer);
        }
        m_Field04[layer] = visible;
    }
    
    int m_Field00;   // +0x00
    char* m_Field04;   // +0x04
};
extern "C" Class_0004DDE0* DAT_004757A4;

// The one object, made on first use (0x40 bytes).
inline Class_0004DDE0* GetLayers()
{
    if (!DAT_004757A4) {
        void* memory = sub_00027590(0x40);
        DAT_004757A4 = memory ? ((Class_0004DDE0*)memory)->sub_0004DDE0() : 0;
    }
    return DAT_004757A4;
}

namespace Script {

void __cdecl SRC_SetLayerVisible(void* object, int argc, const char** argv)
{
    int layer = sub_002FC43E(argv[1]);
    bool visible = sub_00099BC0(argv[2]);
    GetLayers()->SetVisible(layer, visible);
}

}
