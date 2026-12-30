// FUN_008032f0 at 008032f0

/* WARNING: Instruction at (ram,0x0080333e) overlaps instruction at (ram,0x0080333a)
    */

undefined4 __thiscall FUN_008032f0(int param_1,undefined4 param_2)

{
  FUN_004e1d86(param_1 + 0x1bc);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return param_2;
}

