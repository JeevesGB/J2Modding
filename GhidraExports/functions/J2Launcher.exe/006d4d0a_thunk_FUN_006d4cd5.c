// thunk_FUN_006d4cd5 at 006d4d0a

/* WARNING: Instruction at (ram,0x006d4cde) overlaps instruction at (ram,0x006d4cdd)
    */

void thunk_FUN_006d4cd5(void)

{
  uint unaff_retaddr;
  
  (*(code *)(unaff_retaddr ^ 0xc))();
  return;
}

