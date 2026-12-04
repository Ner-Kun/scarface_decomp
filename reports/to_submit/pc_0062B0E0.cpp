// verify: python portal/verify.py reports/to_submit/pc_0062B0E0.cpp --va 0x0062B0E0 --bin pc --match '??1AirplaneControlFeedbackTemplate@'
// bin: pc
// va: 0x0062B0E0
// what: AirplaneControlFeedbackTemplate destructor: puts back its vtable, then the Template base destructor (0x00619F60) runs.
// unit: the game's class AirplaneControlFeedbackTemplate (vtable 0x00761B9C, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class Template
{
public:
    virtual ~Template();
};
class AirplaneControlFeedbackTemplate : public Template
{
public:
    virtual ~AirplaneControlFeedbackTemplate();
};

AirplaneControlFeedbackTemplate::~AirplaneControlFeedbackTemplate()
{
}
