// FUN_0080da70 at 0080da70

/* WARNING: Instruction at (ram,0x0080daae) overlaps instruction at (ram,0x0080daaa)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0080da70(void)

{
  undefined4 uVar1;
  void *extraout_ECX;
  uint unaff_EBX;
  undefined4 *unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 in_CF;
  undefined6 uVar2;
  
  uVar2 = FUN_0080da82();
  if ((bool)in_CF) {
    out(*unaff_ESI,(short)((uint6)uVar2 >> 0x20));
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return (uint)(byte)((char)uVar2 + 0x83);
  }
  *(int *)(unaff_EBX + 0x1b23298c) = *(int *)(unaff_EBX + 0x1b23298c) + -1;
  LOCK();
  uVar1 = unaff_EBP[1];
  ExceptionList = extraout_ECX;
  unaff_EBP[1] = *unaff_EBP;
  UNLOCK();
  *unaff_EBP = uVar1;
  LOCK();
  unaff_EBP[1] = uVar1;
  UNLOCK();
  unaff_EBP[1] = 0xd40014c2;
  return unaff_EBX & 0xff;
}

