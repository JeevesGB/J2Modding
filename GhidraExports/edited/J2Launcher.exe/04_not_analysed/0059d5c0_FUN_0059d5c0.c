// FUN_0059d5c0 at 0059d5c0

/* WARNING: Instruction at (ram,0x0059d5e5) overlaps instruction at (ram,0x0059d5e1)
    */

undefined4 FUN_0059d5c0(void)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  bool in_CF;
  
  if (in_CF) {
    uVar1 = (*(code *)0x0)();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return uVar1;
  }
  return in_EAX;
}

