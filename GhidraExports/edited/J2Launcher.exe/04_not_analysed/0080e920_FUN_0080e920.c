// FUN_0080e920 at 0080e920

/* WARNING: Instruction at (ram,0x0080e965) overlaps instruction at (ram,0x0080e961)
    */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_0080e920(void)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  char cVar5;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  char cVar7;
  undefined4 unaff_EBX;
  int *piVar8;
  int unaff_ESI;
  undefined2 in_SS;
  
  FUN_0080e932();
  uVar4 = *(undefined4 *)(unaff_ESI * 5);
  segment(in_SS,(short)&stack0x00000000);
  piVar8 = (int *)CONCAT22((short)((uint)&stack0x00000000 >> 0x10),(short)&stack0x00000000 + 4);
  cVar5 = (char)((uint)uVar4 >> 8);
  cVar7 = (char)((uint)unaff_EBX >> 8);
  pcVar3 = (code *)swi(4);
  uVar6 = extraout_ECX;
  if (SCARRY1(cVar7,cVar5)) {
    uVar4 = (*pcVar3)();
    uVar6 = extraout_ECX_00;
  }
  *piVar8 = *piVar8 + 0x41;
  LOCK();
  uVar1 = *piVar8;
  *piVar8 = uVar4;
  UNLOCK();
  piVar8[-1] = uVar1;
  piVar8[-2] = uVar1;
  LOCK();
  uVar4 = *piVar8;
  *piVar8 = piVar8[-2];
  UNLOCK();
  piVar8[-1] = piVar8[-1] + -0x3f;
  piVar8[-2] = CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar7 + cVar5,(char)unaff_EBX));
  LOCK();
  piVar8[-2] = piVar8[-1];
  UNLOCK();
  LOCK();
  piVar2 = (int *)piVar8[-2];
  piVar8[-2] = uVar6;
  UNLOCK();
  LOCK();
  piVar8[-2] = *piVar2 + 0x1966;
  UNLOCK();
  piVar8[-1] = 0x9d0004c2;
  return uVar4;
}

