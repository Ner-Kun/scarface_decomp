// verify: python portal/verify.py reports/to_submit/pc_005C7280.cpp --va 0x005C7280 --bin pc --match '??1HUDNPCHealthMeter@@'
// bin: pc
// va: 0x005C7280
// what: HUDNPCHealthMeter destructor: puts back its two vtables (main part, and the subscriber part at +0x64), then the meter-with-icon base destructor (0x005C61E0) runs.
// unit: the game's class HUDNPCHealthMeter (vtable 0x007542D4, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class HUDElement2
{
public:
    virtual ~HUDElement2();
    char m_HUDElement2Data[0x60]; // +0x04..+0x63
};

class SubscriberInterface
{
public:
    virtual void vfunc_00();
};

class HUDMeterWithIcon : public HUDElement2, public SubscriberInterface
{
public:
    virtual ~HUDMeterWithIcon();
};

class HUDNPCHealthMeter : public HUDMeterWithIcon
{
public:
    virtual ~HUDNPCHealthMeter();
    virtual void vfunc_00();
};

HUDNPCHealthMeter::~HUDNPCHealthMeter()
{
}
