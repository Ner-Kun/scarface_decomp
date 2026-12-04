// verify: python portal/verify.py reports/to_submit/pc_0061BD60.cpp --va 0x0061BD60 --bin pc --match '??1BoatAITuneablesTemplate@'
// bin: pc
// va: 0x0061BD60
// what: BoatAITuneablesTemplate destructor: puts back its vtable, then the Template base destructor (0x00619F60) runs.
// unit: the game's class BoatAITuneablesTemplate (vtable 0x0075FE54, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Template
{
public:
    virtual ~Template();
};
class BoatAITuneablesTemplate : public Template
{
public:
    virtual ~BoatAITuneablesTemplate();
};

BoatAITuneablesTemplate::~BoatAITuneablesTemplate()
{
}
