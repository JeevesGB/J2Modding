// FUN_0087ab30 at 0087ab30

/* WARNING: Instruction at (ram,0x0087ab24) overlaps instruction at (ram,0x0087ab20)
    */
/* WARNING: Unable to track spacebase fully for stack */

uint FUN_0087ab30(void)

{
  undefined4 uVar1;
  uint uVar2;
  char *extraout_ECX;
  char unaff_BH;
  undefined4 *unaff_EBP;
  undefined1 in_PF;
  
  uVar2 = FUN_0087ab43();
  if (!(bool)in_PF) {
    *extraout_ECX = *extraout_ECX + unaff_BH;
    return uVar2;
  }
  LOCK();
  uVar1 = unaff_EBP[1];
  ExceptionList = extraout_ECX;
  unaff_EBP[1] = *unaff_EBP;
  UNLOCK();
  *unaff_EBP = uVar1;
  LOCK();
  unaff_EBP[1] = uVar1;
  UNLOCK();
  unaff_EBP[1] = 0x7001cc2;
  return uVar2 & 0xffffff04;
}

