// FUN_0080b030 at 0080b030

/* WARNING: Instruction at (ram,0x0080b081) overlaps instruction at (ram,0x0080b07d)
    */

undefined4 * __fastcall FUN_0080b030(int param_1)

{
  undefined4 uVar1;
  bool in_ZF;
  char in_SF;
  char in_OF;
  
  if (in_ZF || in_OF != in_SF) {
    uVar1 = FUN_00616b60(param_1);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    *(undefined1 *)(param_1 + 0x30) = 1;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return (undefined4 *)(param_1 + 0x2c);
  }
  uVar1 = FUN_00616b60(param_1);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined1 *)(param_1 + 0x30) = 1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (undefined4 *)(param_1 + 0x2c);
}

