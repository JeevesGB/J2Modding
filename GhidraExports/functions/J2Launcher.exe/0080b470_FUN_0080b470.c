// FUN_0080b470 at 0080b470

/* WARNING: Instruction at (ram,0x0080b4d3) overlaps instruction at (ram,0x0080b4cf)
    */

void FUN_0080b470(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006167c0(param_1 + 0x1d0,param_2);
  FUN_006167c0(param_1 + 0x204,param_3);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

