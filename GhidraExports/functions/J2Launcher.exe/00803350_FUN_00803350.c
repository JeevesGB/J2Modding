// FUN_00803350 at 00803350

/* WARNING: Instruction at (ram,0x00803397) overlaps instruction at (ram,0x00803393)
    */
/* WARNING: Unable to track spacebase fully for stack */

uint FUN_00803350(void)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  byte *extraout_ECX;
  byte bVar5;
  int unaff_EBX;
  undefined3 unaff_EBP;
  undefined8 uVar6;
  int *piStack_5;
  
                    /* WARNING: Call to offcut address within same function */
  uVar6 = func_0x00803364();
  pcVar4 = (char *)uVar6;
  piStack_5 = (int *)CONCAT31(unaff_EBP,piStack_5._0_1_);
  bVar5 = (byte)((ulonglong)uVar6 >> 0x20) & *extraout_ECX;
  pcVar1 = (char *)(unaff_EBX + 0x240481df + CONCAT31((int3)((ulonglong)uVar6 >> 0x28),bVar5) * 2);
  *pcVar1 = *pcVar1 + (char)extraout_ECX;
  *pcVar4 = *pcVar4 + (char)uVar6;
  *(char *)(unaff_EBX + -0x75) = *(char *)(unaff_EBX + -0x75) + bVar5;
  LOCK();
  iVar2 = *piStack_5;
  *piStack_5 = unaff_EBX;
  UNLOCK();
  *piStack_5 = *piStack_5 + -0x44;
  piStack_5[-1] = (int)extraout_ECX;
  LOCK();
  piStack_5[-1] = *piStack_5;
  UNLOCK();
  LOCK();
  piVar3 = (int *)piStack_5[-1];
  piStack_5[-1] = iVar2;
  UNLOCK();
  LOCK();
  piStack_5[-1] = *piVar3 + 0x350b;
  UNLOCK();
  *piStack_5 = -0x4afffb3e;
  return (uint)pcVar4 & 0xffffff04;
}

