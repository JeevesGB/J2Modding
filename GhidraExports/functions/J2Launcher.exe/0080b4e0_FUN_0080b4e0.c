// FUN_0080b4e0 at 0080b4e0

/* WARNING: Instruction at (ram,0x0080b525) overlaps instruction at (ram,0x0080b521)
    */

undefined8 __thiscall FUN_0080b4e0(int param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  bool in_SF;
  
  if (!in_SF) {
    FUN_004e1cbf(*(undefined4 *)(param_1 + 8));
    LOCK();
    UNLOCK();
    return CONCAT44(extraout_EDX,param_2);
  }
  FUN_004e1cbf(*(undefined4 *)(param_1 + 8));
  return CONCAT44(extraout_EDX_00,param_2);
}

