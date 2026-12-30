// FUN_0041e8fd at 0041e8fd

/* WARNING: Instruction at (ram,0x0041e9bf) overlaps instruction at (ram,0x0041e9be)
    */

void __fastcall FUN_0041e8fd(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined6 uVar2;
  byte bVar3;
  byte bVar4;
  uint in_EAX;
  int *piVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint *puVar9;
  undefined3 uVar11;
  int *piVar10;
  byte bVar12;
  byte bVar13;
  byte *pbVar14;
  char *pcVar16;
  byte bVar17;
  int *unaff_EBX;
  byte *unaff_ESI;
  byte *unaff_EDI;
  byte in_AF;
  char *pcStack_9bc;
  char cVar15;
  
  bVar12 = (char)param_1 + (char)*unaff_EBX;
  piVar10 = (int *)CONCAT31((int3)((uint)param_1 >> 8),bVar12);
  *unaff_EDI = *unaff_EDI + (char)in_EAX;
  *unaff_EDI = *unaff_EDI & bVar12;
  piVar5 = (int *)(in_EAX | 0xd290e00);
  *(char *)((int)piVar5 + 0x2f) = *(char *)((int)piVar5 + 0x2f) + (char)((uint)param_2 >> 8);
  piVar5 = (int *)((int)piVar5 + *piVar5);
  *piVar10 = (int)(unaff_EDI + *piVar10);
  bVar13 = (byte)piVar5;
  *(byte *)unaff_EBX = (char)*unaff_EBX + bVar13;
  bVar17 = (byte)((uint)unaff_EBX >> 8);
  *(char *)((int)piVar5 + -0x16ffb92d) = *(char *)((int)piVar5 + -0x16ffb92d) + bVar17;
  iVar6 = ((uint)piVar10 ^ 0x2f200049) + 0x1324b000;
  uVar2 = *(undefined6 *)(iVar6 * 2);
  pcVar16 = (char *)uVar2;
  *(int *)unaff_ESI = *(int *)unaff_ESI + -1;
  cVar15 = (char)((uint)piVar5 >> 8);
  *(char *)piVar5 = (char)*piVar5 + cVar15;
  *unaff_EBX = *unaff_EBX << 1;
  bVar12 = *unaff_ESI;
  *unaff_ESI = *unaff_ESI + bVar13;
  bVar4 = 9 < ((byte)iVar6 & 0xf) | in_AF;
  bVar3 = (byte)iVar6 + bVar4 * -6;
  bVar12 = 0x9f < bVar3 | CARRY1(bVar12,bVar13) | bVar4 * (bVar3 < 6);
  iVar6 = (CONCAT31((int3)((uint)iVar6 >> 8),bVar3 + bVar12 * -0x60) + -0x30f5e00) - (uint)bVar12;
  bVar12 = *unaff_EDI;
  bVar4 = (byte)iVar6;
  *unaff_EDI = *unaff_EDI + bVar4;
  *(char *)piVar5 = ((char)*piVar5 - (char)unaff_EBX) - CARRY1(bVar12,bVar4);
  uVar7 = CONCAT31((int3)(char)((uint)iVar6 >> 8),bVar4) & 0xffffff03;
  bVar4 = (byte)uVar7;
  *unaff_EDI = *unaff_EDI + cVar15;
  iVar6 = CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(bVar17 + bVar4,(char)unaff_EBX)) + -1;
  pbVar14 = unaff_ESI + 0x250012c2;
  bVar12 = *pbVar14;
  bVar3 = (byte)((uint6)uVar2 >> 8);
  *pbVar14 = *pbVar14 + bVar3;
  *piVar5 = (*piVar5 - (int)pcVar16) - (uint)CARRY1(bVar12,bVar3);
  *(char *)((int)piVar5 + 0x2c004ed3) = *(char *)((int)piVar5 + 0x2c004ed3) + (char)uVar2;
  piVar10 = (int *)(uVar7 + 0xd82c0049 + (uint)CARRY1(bVar17,bVar4) ^ 9);
  pbVar14 = unaff_ESI + 0xf;
  bVar12 = *pbVar14;
  *pbVar14 = *pbVar14 + (byte)iVar6;
  pcVar8 = (char *)((int)piVar10 + (uint)CARRY1(bVar12,(byte)iVar6) + *piVar10);
  bVar17 = (char)((uint)iVar6 >> 8) + *unaff_ESI;
  pbVar14 = unaff_ESI + -0x31;
  bVar12 = *pbVar14;
  *pbVar14 = *pbVar14 + bVar3;
  bVar4 = (char)pcVar8 + *pcVar8 + CARRY1(bVar12,bVar3);
  cVar15 = cVar15 + (char)((uint)pcVar8 >> 8);
  pbVar14 = (byte *)CONCAT22((short)((uint)piVar5 >> 0x10),CONCAT11(cVar15,bVar13));
  bVar12 = *pbVar14;
  piVar5 = (int *)(CONCAT22((short)((uint)iVar6 >> 0x10),CONCAT11(bVar17 + bVar4,bVar12)) ^ 0x12);
  puVar9 = (uint *)(CONCAT31((int3)((uint)pcVar8 >> 8),bVar4) + *(int *)pbVar14 +
                   (uint)CARRY1(bVar17,bVar4));
  pcVar8 = (char *)CONCAT31((int3)((uint)pbVar14 >> 8),bVar13);
  uVar11 = (undefined3)((uint)puVar9 >> 8);
  out((short)uVar2,puVar9);
  *puVar9 = *puVar9 << (bVar13 & 0x1f) | *puVar9 >> 0x20 - (bVar13 & 0x1f);
  *piVar5 = *piVar5 - (int)piVar5;
  *pcVar8 = *pcVar8 + cVar15;
  *pcVar16 = *pcVar16 + '\x01';
  puVar9 = (uint *)(CONCAT31(uVar11,*(undefined1 *)CONCAT31(uVar11,0xc2)) | 0xc2);
  *pcStack_9bc = *pcStack_9bc + -1;
  uVar7 = *puVar9;
  piVar10 = (int *)((uint)(&stack0x22dff69b + CARRY4((uint)puVar9,*puVar9)) | 0x71f5d00);
  *pcStack_9bc = *pcStack_9bc + (char)((uint)piVar10 >> 8);
  syscall();
  unaff_EDI[0x38] = unaff_EDI[0x38] + (char)uVar2;
  piVar5 = *(int **)((int)puVar9 + uVar7);
  pcStack_9bc[0x5a] = pcStack_9bc[0x5a] + bVar3;
  iVar6 = *piVar10;
  *(int **)((int)puVar9 + uVar7) = piVar5;
  *piVar5 = (int)piVar10 + iVar6;
  *pcVar16 = *pcVar16 + (bVar12 ^ 0x12);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

