// verify: python portal/verify.py reports/to_submit/pc_00401A90.cpp --va 0x00401A90 --bin pc --match '??_H' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00401A90
// what: Runs a constructor on every element of an array, first to last (compiler helper "vector constructor iterator").
// how: twin
// unit: same source as xb 0x00012380 (sub_00012380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ??_H (`vector constructor iterator') has no source of its own: cl writes it into any file that
// builds an array of a class with a constructor and no destructor. The array below is that
// declaration; which class and array the game's copy came from is not known.
class Class_00401A90
{
public:
    Class_00401A90();

    int m_Field00;
};

Class_00401A90 g_00401A90[4];
