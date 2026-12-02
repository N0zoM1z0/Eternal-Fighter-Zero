# Nanase state declaration view

This isolated header retains the accepted 0x3470 Character00 allocation and
virtual layout. It adds only the independently reviewed nonvirtual
`UpdateAlternateState()` declaration at 0047C130, directly called with the
unchanged ECX receiver by the original normal state owner at 0046D98F.
The existing effect declaration view and accepted shared headers are unchanged.
Retain this header while a state source or accepted unit depends on it.
