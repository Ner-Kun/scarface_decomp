// verify: python portal/verify.py reports/to_submit/pc_00631990.cpp --va 0x00631990 --bin pc --match '??1MissionTriggerObject@'
// bin: pc
// va: 0x00631990
// what: MissionTriggerObject destructor: puts back its vtable, then the TriggerVolumeObject base destructor (0x00631BB0) runs.
// unit: the game's class MissionTriggerObject (vtable 0x0076380C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class TriggerVolumeObject
{
public:
    virtual ~TriggerVolumeObject();
};
class MissionTriggerObject : public TriggerVolumeObject
{
public:
    virtual ~MissionTriggerObject();
};

MissionTriggerObject::~MissionTriggerObject()
{
}
