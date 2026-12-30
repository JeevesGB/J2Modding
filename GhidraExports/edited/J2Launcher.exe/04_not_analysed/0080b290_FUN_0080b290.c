// FUN_0080b290 at 0080b290

/* WARNING: Instruction at (ram,0x0080b2d4) overlaps instruction at (ram,0x0080b2d0)
    */

undefined8 FUN_0080b290(byte param_1)

{
  char in_SF;
  char in_OF;
  undefined8 uVar1;
  
  if (in_OF != in_SF) {
    uVar1 = FUN_0080af10(1 << (param_1 & 0x1f));
    LOCK();
    UNLOCK();
    return uVar1;
  }
  uVar1 = FUN_0080af10(1 << (param_1 & 0x1f));
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return uVar1;
}

