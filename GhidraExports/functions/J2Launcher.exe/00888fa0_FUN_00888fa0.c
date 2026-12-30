// FUN_00888fa0 at 00888fa0

/* WARNING: Instruction at (ram,0x00888fe0) overlaps instruction at (ram,0x00888fdc)
    */
/* WARNING: Unable to track spacebase fully for stack */

uint FUN_00888fa0(undefined8 param_1)

{
  char cVar1;
  uint uVar2;
  int extraout_ECX;
  byte unaff_BL;
  byte bVar5;
  undefined4 *unaff_EBP;
  byte in_AF;
  undefined8 uVar6;
  int iVar3;
  char *pcVar4;
  
                    /* WARNING: Call to offcut address within same function */
  uVar6 = func_0x00888fb3();
  in_AF = 9 < ((byte)uVar6 & 0xf) | in_AF;
  uVar2 = CONCAT31((int3)((ulonglong)uVar6 >> 8),(byte)uVar6 + in_AF * '\x06') & 0xffffff0f;
  cVar1 = (char)uVar2;
  iVar3 = CONCAT22((short)(uVar2 >> 0x10),CONCAT11((char)((ulonglong)uVar6 >> 8) + in_AF,cVar1));
  bVar5 = unaff_BL | *(byte *)(iVar3 + -0x3effa2b8);
  if (-1 < (char)bVar5) {
    cVar1 = cVar1 + '$';
    pcVar4 = (char *)CONCAT31((int3)((uint)iVar3 >> 8),cVar1);
    *pcVar4 = *pcVar4 + cVar1;
    pcVar4[-0x75] = pcVar4[-0x75] + (char)((ulonglong)uVar6 >> 0x20);
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    return param_1._1_4_;
  }
  *(char *)(extraout_ECX + 0x45950f06) = *(char *)(extraout_ECX + 0x45950f06) + (char)extraout_ECX;
  XRELEASE();
  *(byte *)(unaff_EBP + -1) = bVar5;
  FUN_0082a187();
  unaff_EBP[-1] = 0xffffffff;
  uVar6 = FUN_0082a187();
  ExceptionList = (void *)unaff_EBP[-3];
  *unaff_EBP = (int)((ulonglong)uVar6 >> 0x20);
  LOCK();
  *unaff_EBP = unaff_EBP[1];
  UNLOCK();
  unaff_EBP[1] = 0xed0040c2;
  return (uint)*(byte *)((int)unaff_EBP + -0xd);
}

