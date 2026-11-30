// verify: python portal/verify.py reports/to_submit/pc_004CC710.cpp --va 0x004CC710 --bin pc --match 'sub_004CC710'
// bin: pc
// va: 0x004CC710
// what: Builds an object of thirty values, all set to zero.
// how: twin
// unit: byte twin of xb 0x000A6D40 (sub_000A6D40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: EARS::SaveGame::MemcardHandler::PlatformMessages::PlatformMessages) (the xb match), carried over by port_twins.py

// sub_004CC710 (0x000A6D40, 96 bytes)

class Class_004CC710
{
public:
    Class_004CC710 *sub_004CC710();

    int m_Field00[30]; // +0x00
};

// Clears every value and returns the object.
Class_004CC710 *Class_004CC710::sub_004CC710()
{
    for (int i = 0; i < 30; i++)
    {
        m_Field00[i] = 0;
    }
    return this;
}
