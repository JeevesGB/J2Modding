// FUN_0059d8d0 at 0059d8d0

/* WARNING: Instruction at (ram,0x0059d96b) overlaps instruction at (ram,0x0059d968)
    */
/* WARNING: Removing unreachable block (ram,0x0059d9c5) */
/* WARNING: Removing unreachable block (ram,0x0059db8d) */

longlong __fastcall FUN_0059d8d0(int param_1,uint param_2)

{
  bool in_CF;
  
  if (!in_CF) {
    if (*(int *)(param_1 + 4) == 0) {
      return (ulonglong)param_2 << 0x20;
    }
    return CONCAT44(param_2,*(int *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 4) == 0) {
    return (ulonglong)param_2 << 0x20;
  }
  return CONCAT44(param_2,*(int *)(param_1 + 4));
}

