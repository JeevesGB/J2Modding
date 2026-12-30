// FUN_00970a80 at 00970a80

/* WARNING: Instruction at (ram,0x00970b16) overlaps instruction at (ram,0x00970b13)
    */
/* WARNING: Removing unreachable block (ram,0x00970b62) */

longlong __fastcall FUN_00970a80(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 4) == 0) {
    return (ulonglong)param_2 << 0x20;
  }
  return CONCAT44(param_2,*(int *)(param_1 + 4));
}

