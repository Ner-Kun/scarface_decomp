// verify: python portal/verify.py reports/to_submit/pc_00615420.cpp --va 0x00615420 --bin pc --match '??1MainCharacterTemplate@'
// bin: pc
// va: 0x00615420
// what: MainCharacterTemplate destructor: puts back its vtable, then the CharacterTemplate base destructor (0x00615360) runs.
// unit: the game's class MainCharacterTemplate (vtable 0x0075ED44, its type information)
// how: written from the PC disassembly; class and bases from the game's type information, checked here by the compiler
// tool: claude-opus-5-5

class CharacterTemplate
{
public:
    virtual ~CharacterTemplate();
};
class MainCharacterTemplate : public CharacterTemplate
{
public:
    virtual ~MainCharacterTemplate();
};

MainCharacterTemplate::~MainCharacterTemplate()
{
}
