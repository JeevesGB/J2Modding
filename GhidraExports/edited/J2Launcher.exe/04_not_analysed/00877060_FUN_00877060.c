// FUN_00877060 at 00877060

/* WARNING: Instruction at (ram,0x008770a3) overlaps instruction at (ram,0x0087709f)
    */
/* WARNING: Unable to track spacebase fully for stack */

uint FUN_00877060(int *param_1)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  int extraout_ECX;
  int unaff_EBX;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  byte in_AF;
  undefined8 uVar6;
  uint uVar4;
  char *pcVar5;
  
                    /* WARNING: Call to offcut address within same function */
  uVar6 = func_0x00877073();
  *unaff_EDI = *unaff_ESI;
  unaff_ESI[1] = unaff_ESI[1] + (char)unaff_EBX;
  piVar1 = (int *)(extraout_ECX + -1 + (int)uVar6 * 4);
  *piVar1 = *piVar1 - (int)((ulonglong)uVar6 >> 0x20);
  bVar2 = (char)uVar6 + 0x24;
  in_AF = 9 < (bVar2 & 0xf) | in_AF;
  uVar4 = CONCAT31((int3)((ulonglong)uVar6 >> 8),bVar2 + in_AF * -6) & 0xffffff0f;
  cVar3 = (char)uVar4;
  pcVar5 = (char *)CONCAT22((short)(uVar4 >> 0x10),
                            CONCAT11((char)((ulonglong)uVar6 >> 8) - in_AF,cVar3));
  *pcVar5 = *pcVar5 + cVar3;
  unaff_EDI[-0x1d3edbe3] = unaff_EDI[-0x1d3edbe3] + cVar3;
  *(char *)(unaff_EBX + -0x79) = *(char *)(unaff_EBX + -0x79) + (char)((ulonglong)uVar6 >> 0x20);
  *param_1 = *param_1 + -0x3d;
  param_1[-1] = *param_1;
  LOCK();
  piVar1 = (int *)param_1[-1];
  param_1[-1] = extraout_ECX + -1;
  UNLOCK();
  LOCK();
  param_1[-1] = *piVar1 + 0x3778;
  UNLOCK();
  *param_1 = 0x180004c2;
  return CONCAT31((int3)((uint)pcVar5 >> 8),cVar3) & 0xffffff04;
}

