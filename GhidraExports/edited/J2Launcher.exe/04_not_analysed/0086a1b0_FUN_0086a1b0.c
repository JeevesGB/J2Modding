// FUN_0086a1b0 at 0086a1b0

/* WARNING: Instruction at (ram,0x0086a1f1) overlaps instruction at (ram,0x0086a1ed)
    */

void FUN_0086a1b0(void)

{
  undefined1 uVar1;
  int extraout_EDX;
  char unaff_BH;
  
  uVar1 = FUN_0086a1c2();
  out(0x62,uVar1);
  *(char *)(extraout_EDX + -0x3f) = *(char *)(extraout_EDX + -0x3f) + unaff_BH;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

