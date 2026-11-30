// verify: python portal/verify.py reports/to_submit/pc_00587920.cpp --va 0x00587920 --bin pc --match 'sub_00587920'
// bin: pc
// va: 0x00587920
// what: Script command CharacterObject::GetCharacterTemplateName; returns the template name via sub_000CE360, or null.
// how: twin
// unit: same source as xb 0x00178690 (sub_00178690): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct CharacterTemplate_00587920
{
    const char* sub_00673C00();
};

struct CharacterObject_00587920
{
    char m_pad00[0xB4];
    CharacterTemplate_00587920* m_Template; // +0xB4
};

const char* __cdecl sub_00587920(CharacterObject_00587920* character)
{
    if (character->m_Template) {
        return character->m_Template->sub_00673C00();
    }
    return 0;
}
