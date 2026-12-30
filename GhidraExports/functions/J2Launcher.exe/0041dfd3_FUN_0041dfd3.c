// FUN_0041dfd3 at 0041dfd3

/* WARNING: Instruction at (ram,0x0041e074) overlaps instruction at (ram,0x0041e073)
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: This function may have set the stack pointer */

undefined4 __fastcall FUN_0041dfd3(char *param_1,char *param_2)

{
  uint *puVar1;
  code *pcVar2;
  undefined1 uVar3;
  byte bVar12;
  undefined4 in_EAX;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined2 *puVar8;
  int *piVar9;
  byte *pbVar10;
  undefined4 uVar11;
  char extraout_CL;
  char cVar14;
  byte *pbVar13;
  char cVar15;
  byte bVar16;
  byte bVar17;
  char *extraout_EDX;
  char cVar18;
  undefined4 unaff_EBX;
  char *pcVar19;
  int *piVar21;
  uint unaff_EBP;
  uint *unaff_ESI;
  uint *unaff_EDI;
  uint *puVar22;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  byte in_AF;
  uint uVar7;
  byte bVar20;
  
  cVar15 = (char)param_2;
  cVar18 = (char)unaff_EBX + cVar15;
  iVar5 = CONCAT31((int3)((uint)in_EAX >> 8),uRam5c220040);
  pcVar4 = (char *)(iVar5 + 0x48a6fd00);
  *param_2 = *param_2 + cVar18;
  uRam40e80000 = unaff_EBP;
  *param_1 = *param_1 + cVar18;
  cVar18 = *pcVar4;
  *(char *)unaff_EDI = (char)*unaff_EDI + cVar18;
  *(undefined2 *)pcVar4 = in_SS;
  bVar20 = (char)((uint)unaff_EBX >> 8) + cVar18;
  pcVar19 = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(bVar20,cVar18));
  puVar22 = unaff_EDI + 1;
  puVar1 = unaff_ESI + 1;
  *pcVar4 = (*pcVar4 - (char)pcVar4) - (*unaff_ESI < *unaff_EDI);
  param_1 = param_1 + -1;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  iVar5 = iVar5 + 0x48a6fd01;
  pbVar13 = (byte *)(CONCAT22((short)((uint)param_1 >> 0x10),
                              CONCAT11((char)((uint)param_1 >> 8) + cVar15,(char)param_1)) + -1);
  cVar18 = (char)((uint)iVar5 >> 8);
  bVar12 = (byte)pbVar13;
  piVar6 = (int *)CONCAT22((short)((uint)iVar5 >> 0x10),CONCAT11(cVar18 + bVar12,(char)iVar5));
  cVar14 = (char)((uint)pbVar13 >> 8);
  if (SCARRY1(cVar18,bVar12)) {
    *pcVar19 = *pcVar19 + cVar14;
    *puVar22 = (uint)piVar6;
    piVar6 = (int *)((int)piVar6 + -1);
    bVar16 = *pbVar13;
    bVar17 = (byte)((uint)param_2 >> 8);
    *pbVar13 = *pbVar13 + bVar17;
    puVar22 = (uint *)((int)unaff_EDI + 9);
    cVar18 = in((short)param_2);
    *(char *)(unaff_EDI + 2) = cVar18;
    *piVar6 = (*piVar6 - (int)piVar6) - (uint)CARRY1(bVar16,bVar17);
  }
  else {
    *(uint *)(pbVar13 + (int)pcVar19) = *(uint *)(pbVar13 + (int)pcVar19) ^ unaff_EBP;
  }
  *puVar22 = (uint)piVar6;
  uRam40e7fffc = 0x40e80000;
  bVar16 = 9 < (bVar12 & 0xf) | in_AF;
  uVar7 = CONCAT31((int3)((uint)pbVar13 >> 8),bVar12 + bVar16 * '\x06') & 0xffffff0f;
  uVar3 = (undefined1)uVar7;
  piVar9 = (int *)CONCAT22((short)(uVar7 >> 0x10),CONCAT11(cVar14 + bVar16,uVar3));
  pcVar4 = (char *)(CONCAT31((int3)((uint)param_2 >> 8),cVar15 + (char)((uint)piVar6 >> 8)) + -1);
  *piVar9 = (*piVar9 - (int)piVar9) - (uint)bVar16;
  puVar8 = (undefined2 *)((CONCAT31((int3)((uint)piVar9 >> 8),uVar3) | 0x7a) + 0x1881f700);
  cRam270040ad = cRam270040ad + (char)puVar8;
  *puVar8 = in_DS;
  bVar12 = (byte)((uint)puVar8 >> 8);
  piVar9 = (int *)((CONCAT22((short)((uint)puVar8 >> 0x10),
                             CONCAT11(bVar12 + (byte)piVar6,(char)puVar8)) + -0x414b2b00) -
                  (uint)CARRY1(bVar12,(byte)piVar6));
  uVar7 = *puVar1;
  piRam40e7fff8 = piVar6;
  *(byte *)puVar1 = (byte)*puVar1 + bVar20;
  *piVar9 = (*piVar9 - (int)piVar9) - (uint)CARRY1((byte)uVar7,bVar20);
  uRam40e7fff4 = CONCAT22(uRam40e7fff4._2_2_,in_SS);
  uVar7 = in((short)pcVar4);
  puVar22[1] = uVar7;
  uVar7 = uRam40e7fff4;
  uRam40e7fff4 = (int)piVar6 + 1;
  *pcVar4 = *pcVar4 + (char)((uint)pcVar4 >> 8);
  piVar21 = (int *)0x40e7ffec;
  puRam40e7ffec = &DAT_0041e0bc;
  uRam40e7fff0 = in_CS;
  func_0x86d00004();
  *(uint *)(extraout_EDX + -0x54ecfff0) = *(uint *)(extraout_EDX + -0x54ecfff0) | uVar7;
  iVar5 = *piVar21;
  *extraout_EDX = *extraout_EDX + extraout_CL;
  extraout_EDX[0x5f] = extraout_EDX[0x5f] + (char)piVar9 * '\x02' + -0x37;
  iVar5 = iVar5 + -0x76a9d000;
  bVar16 = (char)extraout_EDX + (char)((uint)iVar5 >> 8);
  cVar18 = (char)iVar5;
  pbVar10 = (byte *)CONCAT22((short)((uint)iVar5 >> 0x10),CONCAT11(4,cVar18));
  pbVar13 = pbVar10 + -0x1effaabd;
  bVar20 = *pbVar13;
  *pbVar13 = *pbVar13 + bVar16;
  bVar12 = *pbVar10;
  *pbVar10 = bVar12 - CARRY1(bVar20,bVar16);
  out(0x84,pbVar10);
  *pbVar10 = *pbVar10 + cVar18 + (bVar12 < CARRY1(bVar20,bVar16));
  piVar21[1] = uVar7 + *(int *)(pbVar10 + 0x45be0040);
  uRamb2b20054 = CONCAT31((int3)((uint)pbVar10 >> 8),cVar18) & 0xffffff99;
  pcVar2 = (code *)swi(3);
  uVar11 = (*pcVar2)();
  return uVar11;
}

