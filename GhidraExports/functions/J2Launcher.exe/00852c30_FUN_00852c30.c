// FUN_00852c30 at 00852c30

/* WARNING: Instruction at (ram,0x00852cc7) overlaps instruction at (ram,0x00852cc3)
    */

undefined8 FUN_00852c30(void)

{
  uint uVar1;
  int extraout_ECX;
  char in_ZF;
  uint unaff_retaddr;
  undefined4 in_stack_00000010;
  
  uVar1 = FUN_00852c43();
  if (extraout_ECX == 1 || in_ZF != '\0') {
    uVar1 = uVar1 & unaff_retaddr;
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  return CONCAT44(in_stack_00000010,uVar1);
}

