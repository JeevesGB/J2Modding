// FUN_0080b3a0 at 0080b3a0

/* WARNING: Instruction at (ram,0x0080b3f2) overlaps instruction at (ram,0x0080b3ee)
    */

undefined4 __thiscall FUN_0080b3a0(int param_1,undefined4 param_2)

{
  bool in_OF;
  undefined4 in_stack_fffffff4;
  undefined4 local_8;
  
  if (in_OF) {
    do {
      local_8 = 0;
    } while (&DAT_00000004 <= &local_8);
    FUN_00616f50(in_stack_fffffff4);
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return param_2;
  }
  local_8 = 0;
  FUN_00616f50(param_1 + 0xec);
  LOCK();
  UNLOCK();
  return param_2;
}

