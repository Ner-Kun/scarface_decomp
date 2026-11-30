// verify: python portal/verify.py reports/to_submit/xb_00206FD0.cpp --va 0x00206FD0 --bin xb --match 'sub_00206FD0'
// bin: xb
// va: 0x00206FD0
// what: Registers 59 script fields (0x73780): MeshCollisionObject, GenericAProperties, GenericBProperties, GenericCProperties, GenericDProperties, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004464DC[];
extern "C" char DAT_004464F0[];
extern "C" char DAT_00446508[];
extern "C" char DAT_00446520[];
extern "C" char DAT_00446538[];
extern "C" char DAT_00446550[];
extern "C" char DAT_00446568[];
extern "C" char DAT_00446580[];
extern "C" char DAT_00446594[];
extern "C" char DAT_004465A8[];
extern "C" char DAT_004465BC[];
extern "C" char DAT_004465D0[];
extern "C" char DAT_004465E8[];
extern "C" char DAT_00446604[];
extern "C" char DAT_0044661C[];
extern "C" char DAT_00446634[];
extern "C" char DAT_0044664C[];
extern "C" char DAT_00446664[];
extern "C" char DAT_0044667C[];
extern "C" char DAT_00446694[];
extern "C" char DAT_004466AC[];
extern "C" char DAT_004466C4[];
extern "C" char DAT_004466DC[];
extern "C" char DAT_004466F4[];
extern "C" char DAT_0044670C[];
extern "C" char DAT_00446724[];
extern "C" char DAT_0044673C[];
extern "C" char DAT_00446754[];
extern "C" char DAT_0044676C[];
extern "C" char DAT_00446784[];
extern "C" char DAT_00446794[];
extern "C" char DAT_004467AC[];
extern "C" char DAT_004467C4[];
extern "C" char DAT_004467D8[];
extern "C" char DAT_004467EC[];
extern "C" char DAT_00446800[];
extern "C" char DAT_00446814[];
extern "C" char DAT_00446824[];
extern "C" char DAT_00446834[];
extern "C" char DAT_00446844[];
extern "C" char DAT_00446854[];
extern "C" char DAT_0044686C[];
extern "C" char DAT_00446884[];
extern "C" char DAT_00446898[];
extern "C" char DAT_004468AC[];
extern "C" char DAT_004468C0[];
extern "C" char DAT_004468D4[];
extern "C" char DAT_004468E8[];
extern "C" char DAT_004468FC[];
extern "C" char DAT_00446910[];
extern "C" char DAT_00446924[];
extern "C" char DAT_00446938[];
extern "C" char DAT_0044694C[];
extern "C" char DAT_00446960[];
extern "C" char DAT_00446974[];
extern "C" char DAT_00446988[];
extern "C" char DAT_0044699C[];
extern "C" char DAT_004469B0[];
extern "C" char DAT_004469C4[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00206FD0()
{
    sub_00073780((int)DAT_004469C4, 8, 0, 0, 0x20, 0, 0, 0, 0);   // "MeshCollisionObject"
    sub_00073780((int)DAT_004469B0, 0x10, 0, 0, 0x380, 0, 0, 0, 0);   // "GenericAProperties"
    sub_00073780((int)DAT_0044699C, 0x10, 0, 0, 0x388, 0, 0, 0, 0);   // "GenericBProperties"
    sub_00073780((int)DAT_00446988, 0x10, 0, 0, 0x390, 0, 0, 0, 0);   // "GenericCProperties"
    sub_00073780((int)DAT_00446974, 0x10, 0, 0, 0x398, 0, 0, 0, 0);   // "GenericDProperties"
    sub_00073780((int)DAT_00446960, 0x10, 0, 0, 0x3a0, 0, 0, 0, 0);   // "GenericEProperties"
    sub_00073780((int)DAT_0044694C, 0x10, 0, 0, 0x3a8, 0, 0, 0, 0);   // "GenericFProperties"
    sub_00073780((int)DAT_00446938, 0x10, 0, 0, 0x3b0, 0, 0, 0, 0);   // "GenericGProperties"
    sub_00073780((int)DAT_00446924, 0x10, 0, 0, 0x3b8, 0, 0, 0, 0);   // "GenericHProperties"
    sub_00073780((int)DAT_00446910, 0x10, 0, 0, 0x3c0, 0, 0, 0, 0);   // "GenericIProperties"
    sub_00073780((int)DAT_004468FC, 0x10, 0, 0, 0x3c8, 0, 0, 0, 0);   // "GenericJProperties"
    sub_00073780((int)DAT_004468E8, 0x10, 0, 0, 0x3d0, 0, 0, 0, 0);   // "GenericKProperties"
    sub_00073780((int)DAT_004468D4, 0x10, 0, 0, 0x3d8, 0, 0, 0, 0);   // "GenericLProperties"
    sub_00073780((int)DAT_004468C0, 0x10, 0, 0, 0x3e0, 0, 0, 0, 0);   // "FDQuarterProperties"
    sub_00073780((int)DAT_004468AC, 0x10, 0, 0, 0x3e8, 0, 0, 0, 0);   // "RDQuarterProperties"
    sub_00073780((int)DAT_00446898, 0x10, 0, 0, 0x3f0, 0, 0, 0, 0);   // "FPQuarterProperties"
    sub_00073780((int)DAT_00446884, 0x10, 0, 0, 0x3f8, 0, 0, 0, 0);   // "RPQuarterProperties"
    sub_00073780((int)DAT_0044686C, 0x10, 0, 0, 0x400, 0, 0, 0, 0);   // "FrontBumperProperties"
    sub_00073780((int)DAT_00446854, 0x10, 0, 0, 0x408, 0, 0, 0, 0);   // "RearBumperProperties"
    sub_00073780((int)DAT_00446844, 0x10, 0, 0, 0x410, 0, 0, 0, 0);   // "DDoorProperties"
    sub_00073780((int)DAT_00446834, 0x10, 0, 0, 0x418, 0, 0, 0, 0);   // "PDoorProperties"
    sub_00073780((int)DAT_00446824, 0x10, 0, 0, 0x420, 0, 0, 0, 0);   // "HoodProperties"
    sub_00073780((int)DAT_00446814, 0x10, 0, 0, 0x428, 0, 0, 0, 0);   // "TrunkProperties"
    sub_00073780((int)DAT_00446800, 0x10, 0, 0, 0x430, 0, 0, 0, 0);   // "FDWindowProperties"
    sub_00073780((int)DAT_004467EC, 0x10, 0, 0, 0x438, 0, 0, 0, 0);   // "FPWindowProperties"
    sub_00073780((int)DAT_004467D8, 0x10, 0, 0, 0x440, 0, 0, 0, 0);   // "RDWindowProperties"
    sub_00073780((int)DAT_004467C4, 0x10, 0, 0, 0x448, 0, 0, 0, 0);   // "RPWindowProperties"
    sub_00073780((int)DAT_004467AC, 0x10, 0, 0, 0x450, 0, 0, 0, 0);   // "WindshieldProperties"
    sub_00073780((int)DAT_00446794, 0x10, 0, 0, 0x458, 0, 0, 0, 0);   // "RearWindowProperties"
    sub_00073780((int)DAT_00446784, 0x10, 0, 0, 0x460, 0, 0, 0, 0);   // "RoofProperties"
    sub_00073780((int)DAT_0044676C, 0x10, 0, 0, 0x48, 0, 0, 0, 0);   // "GenericAEffectLocator"
    sub_00073780((int)DAT_00446754, 0x10, 0, 0, 0x64, 0, 0, 0, 0);   // "GenericBEffectLocator"
    sub_00073780((int)DAT_0044673C, 0x10, 0, 0, 0x80, 0, 0, 0, 0);   // "GenericCEffectLocator"
    sub_00073780((int)DAT_00446724, 0x10, 0, 0, 0x9c, 0, 0, 0, 0);   // "GenericDEffectLocator"
    sub_00073780((int)DAT_0044670C, 0x10, 0, 0, 0xb8, 0, 0, 0, 0);   // "GenericEEffectLocator"
    sub_00073780((int)DAT_004466F4, 0x10, 0, 0, 0xd4, 0, 0, 0, 0);   // "GenericFEffectLocator"
    sub_00073780((int)DAT_004466DC, 0x10, 0, 0, 0xf0, 0, 0, 0, 0);   // "GenericGEffectLocator"
    sub_00073780((int)DAT_004466C4, 0x10, 0, 0, 0x10c, 0, 0, 0, 0);   // "GenericHEffectLocator"
    sub_00073780((int)DAT_004466AC, 0x10, 0, 0, 0x128, 0, 0, 0, 0);   // "GenericIEffectLocator"
    sub_00073780((int)DAT_00446694, 0x10, 0, 0, 0x144, 0, 0, 0, 0);   // "GenericJEffectLocator"
    sub_00073780((int)DAT_0044667C, 0x10, 0, 0, 0x160, 0, 0, 0, 0);   // "GenericKEffectLocator"
    sub_00073780((int)DAT_00446664, 0x10, 0, 0, 0x17c, 0, 0, 0, 0);   // "GenericLEffectLocator"
    sub_00073780((int)DAT_0044664C, 0x10, 0, 0, 0x198, 0, 0, 0, 0);   // "FDQuarterEffectLocator"
    sub_00073780((int)DAT_00446634, 0x10, 0, 0, 0x1b4, 0, 0, 0, 0);   // "RDQuarterEffectLocator"
    sub_00073780((int)DAT_0044661C, 0x10, 0, 0, 0x1d0, 0, 0, 0, 0);   // "FPQuarterEffectLocator"
    sub_00073780((int)DAT_00446604, 0x10, 0, 0, 0x1ec, 0, 0, 0, 0);   // "RPQuarterEffectLocator"
    sub_00073780((int)DAT_004465E8, 0x10, 0, 0, 0x208, 0, 0, 0, 0);   // "FrontBumperEffectLocator"
    sub_00073780((int)DAT_004465D0, 0x10, 0, 0, 0x224, 0, 0, 0, 0);   // "RearBumperEffectLocator"
    sub_00073780((int)DAT_004465BC, 0x10, 0, 0, 0x240, 0, 0, 0, 0);   // "DDoorEffectLocator"
    sub_00073780((int)DAT_004465A8, 0x10, 0, 0, 0x25c, 0, 0, 0, 0);   // "PDoorEffectLocator"
    sub_00073780((int)DAT_00446594, 0x10, 0, 0, 0x278, 0, 0, 0, 0);   // "HoodEffectLocator"
    sub_00073780((int)DAT_00446580, 0x10, 0, 0, 0x294, 0, 0, 0, 0);   // "TrunkEffectLocator"
    sub_00073780((int)DAT_00446568, 0x10, 0, 0, 0x2b0, 0, 0, 0, 0);   // "FDWindowEffectLocator"
    sub_00073780((int)DAT_00446550, 0x10, 0, 0, 0x2cc, 0, 0, 0, 0);   // "FPWindowEffectLocator"
    sub_00073780((int)DAT_00446538, 0x10, 0, 0, 0x2e8, 0, 0, 0, 0);   // "RDWindowEffectLocator"
    sub_00073780((int)DAT_00446520, 0x10, 0, 0, 0x304, 0, 0, 0, 0);   // "RPWindowEffectLocator"
    sub_00073780((int)DAT_00446508, 0x10, 0, 0, 0x320, 0, 0, 0, 0);   // "WindshieldEffectLocator"
    sub_00073780((int)DAT_004464F0, 0x10, 0, 0, 0x33c, 0, 0, 0, 0);   // "RearWindowEffectLocator"
    sub_00073780((int)DAT_004464DC, 0x10, 0, 0, 0x358, 0, 0, 0, 0);   // "RoofEffectLocator"
}
