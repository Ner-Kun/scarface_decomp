// verify: python portal/verify.py reports/to_submit/pc_00606110.cpp --va 0x00606110 --bin pc --match 'SetCurrentObject@GameObjectMover@'
// bin: pc
// va: 0x00606110
// what: Sets the current object: when given one, hands it to 0x98B90 of the member at +0x28.
// how: twin
// unit: same source as xb 0x001EBC20 (xb_001EBC20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Member_004BF5B0
{
    void sub_004BF5B0(int object);
};

class GameObjectMover
{
public:
    void SetCurrentObject(int object);
    char m_pad00[0x28];
    Member_004BF5B0 m_Field28;   // +0x28
};

void GameObjectMover::SetCurrentObject(int object)
{
    if (object) {
        m_Field28.sub_004BF5B0(object);
    }
}
