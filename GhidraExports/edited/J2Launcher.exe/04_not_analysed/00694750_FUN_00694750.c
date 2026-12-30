// FUN_00694750 at 00694750

/* WARNING: Instruction at (ram,0x00694758) overlaps instruction at (ram,0x00694755)
    */

undefined4 __fastcall FUN_00694750(int param_1)

{
  undefined4 unaff_retaddr;
  
  *(char *)(param_1 + -0x66) = *(char *)(param_1 + -0x66) - (char)((uint)param_1 >> 8);
  return unaff_retaddr;
}

