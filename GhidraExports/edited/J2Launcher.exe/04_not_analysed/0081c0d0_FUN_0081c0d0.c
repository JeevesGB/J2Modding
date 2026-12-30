// FUN_0081c0d0 at 0081c0d0

/* WARNING: Instruction at (ram,0x0081c10a) overlaps instruction at (ram,0x0081c106)
    */

undefined4 FUN_0081c0d0(void)

{
  undefined4 uVar1;
  char extraout_DH;
  char *unaff_ESI;
  
  uVar1 = FUN_0081c0e0();
  *unaff_ESI = *unaff_ESI + extraout_DH;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return uVar1;
}

