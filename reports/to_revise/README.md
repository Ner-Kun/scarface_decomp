# Better text for functions already matched

A `.cpp` file here is a new version of a function that is already in the registry: real names in place of
`sub_…`, `DAT_…`, `m_Field08` or `Class_…`, a clearer parameter, a comment, with the same bytes. It has the same
header as a file in `reports/to_submit/` (`// bin:`, `// va:`, and a `// verify:` line when it needs one).

`python portal/scripts/submit_matches.py` sends these after the new matches. The portal compiles each one again
and keeps it in place of the stored text only when it still matches, leaves no more addresses unchecked and
leaves fewer things to name. Credit for the match stays with whoever matched it first.

A file here for a function that is not matched yet belongs in `reports/to_submit/`; `check_repo.py` says so.
