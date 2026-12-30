// FUN_00414e7b at 00414e7b

/* WARNING: Instruction at (ram,0x00414f44) overlaps instruction at (ram,0x00414f40)
    */
/* WARNING: Unable to track spacebase fully for stack */

int __fastcall FUN_00414e7b(int param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined4 in_EAX;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined2 uVar13;
  int iVar12;
  byte bVar14;
  byte bVar17;
  int iVar15;
  char *pcVar16;
  byte bVar18;
  char cVar19;
  int iVar20;
  char *pcVar21;
  byte *pbVar22;
  byte bVar24;
  char cVar25;
  undefined4 unaff_EBX;
  int *piVar23;
  uint *unaff_EBP;
  uint uVar26;
  int unaff_ESI;
  char *unaff_EDI;
  undefined2 in_ES;
  byte in_AF;
  bool bVar27;
  bool bVar28;
  
  pcVar21 = (char *)(param_2 + unaff_ESI * 8);
  cVar19 = (char)((uint)unaff_EBX >> 8);
  *pcVar21 = *pcVar21 + cVar19;
  pbVar1 = (byte *)(unaff_EDI + -0x76ffe407);
  bVar3 = *pbVar1;
  bVar14 = (byte)param_1;
  *pbVar1 = *pbVar1 + bVar14;
  bVar18 = (byte)param_2;
  *(byte *)unaff_EBP = (byte)*unaff_EBP + bVar18 + CARRY1(bVar3,bVar14);
  bVar3 = (byte)in_EAX;
  piVar6 = (int *)CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                           CONCAT11(bVar3 / 0x71,bVar3)) >> 8),bVar3 % 0x71);
  bVar14 = bVar14 - 1;
  bVar24 = cVar19 + bVar3 / 0x71;
  puVar10 = (uint *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(bVar24,(char)unaff_EBX));
  pbVar1 = (byte *)((int)piVar6 + -0x57);
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar14;
  piVar6 = (int *)((int)piVar6 + (uint)CARRY1(bVar3,bVar14) + *piVar6);
  pbVar1 = (byte *)((int)piVar6 + 0x1a);
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar14;
  iVar12 = (uint)CARRY1(bVar3,bVar14) + *piVar6;
  bVar14 = (byte)(param_1 + -2);
  unaff_EDI[0x66001b49] = unaff_EDI[0x66001b49] + bVar14;
  piVar23 = (int *)((int)piVar6 + iVar12 + 1);
  bVar5 = (byte)((uint)param_2 >> 8);
  bVar3 = bVar18 + (byte)*unaff_EBP;
  iVar8 = CONCAT31((int3)(CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(bVar5 + bVar24,bVar18))
                         >> 8),bVar3 + CARRY1(bVar5,bVar24));
  uVar26 = *unaff_EBP;
  uVar9 = (uint)(CARRY1(bVar18,(byte)*unaff_EBP) || CARRY1(bVar3,CARRY1(bVar5,bVar24)));
  piVar7 = (int *)((int)puVar10 + *puVar10 + uVar9);
  *piVar23 = *piVar23 + iVar8 +
             (uint)(CARRY4((uint)puVar10,*puVar10) || CARRY4((int)puVar10 + *puVar10,uVar9));
  *unaff_EBP = (uint)(unaff_EBP + 1);
  pbVar1 = (byte *)((int)piVar7 * 2 + 0x4e);
  *pbVar1 = *pbVar1 & (byte)piVar23;
  iVar20 = iVar8 + -1;
  pcVar21 = (char *)((int)piVar6 + (unaff_ESI + 3) * 2 + iVar12 + 0x21210054);
  cVar19 = (char)((uint)piVar23 >> 8);
  *pcVar21 = *pcVar21 + cVar19;
  pcVar21 = (char *)(iVar8 + -2);
  iVar12 = CONCAT22((short)((uint)piVar23 >> 0x10),CONCAT11(cVar19 + bVar14,(byte)piVar23));
  pbVar1 = (byte *)((int)piVar7 - *piVar7);
  bVar3 = (byte)((uint)pcVar21 >> 8);
  if ((POPCOUNT((uint)pbVar1 & 0xff) & 1U) != 0) {
    bVar24 = (byte)pbVar1;
    *pbVar1 = *pbVar1 | bVar24;
    *pbVar1 = *pbVar1 << 1;
    unaff_EBP[-1] = (uint)pcVar21;
    pbVar22 = (byte *)(iVar12 + -10);
    bVar18 = *pbVar22;
    *pbVar22 = *pbVar22 + bVar3;
    iVar8 = (iVar12 + -0x10957700) - (uint)CARRY1(bVar18,bVar3);
    pcVar16 = (char *)(unaff_ESI + 3 + uVar26);
    cVar25 = (char)((uint)pbVar1 >> 8);
    *pcVar16 = *pcVar16 + cVar25;
    unaff_EBP[-2] = (uint)pcVar21;
    *(char *)(unaff_ESI + -0xeffafce) = *(char *)(unaff_ESI + -0xeffafce) + bVar3;
    iVar12 = unaff_EBP[-2];
    cVar19 = (char)pcVar21;
    *pbVar1 = *pbVar1 + cVar19;
    *(char **)(iVar12 + -4) = pcVar21;
    pbVar22 = (byte *)(iVar8 + 0x1f000f46);
    bVar18 = *pbVar22;
    bVar5 = (byte)((uint)iVar8 >> 8);
    *pbVar22 = *pbVar22 + bVar5;
    uVar9 = (iVar8 + -0xd257000) - (uint)CARRY1(bVar18,bVar5);
    pbVar22 = (byte *)(unaff_EDI + 0x2000f95);
    bVar18 = *pbVar22;
    *pbVar22 = *pbVar22 + bVar14;
    bVar5 = 9 < ((byte)uVar9 & 0xf) | in_AF;
    bVar4 = (byte)uVar9 + bVar5 * '\x06';
    iVar11 = CONCAT31((int3)(uVar9 >> 8),
                      bVar4 + (0x90 < (bVar4 & 0xf0) |
                              CARRY1(bVar18,bVar14) | bVar5 * (0xf9 < bVar4)) * '`');
    *(undefined2 *)(iVar12 + -7) = in_ES;
    *pbVar1 = *pbVar1 + cVar19;
    bVar27 = (uVar9 & 0x1000) != 0;
    *(char *)(unaff_ESI + -0x70ffbf01) = *(char *)(unaff_ESI + -0x70ffbf01) + bVar3;
    iVar15 = param_1 + -3;
    *(char **)(iVar12 + -10) = pcVar21;
    pbVar1[0x4c] = pbVar1[0x4c] + cVar19;
    *(char **)(iVar12 + -0xe) = pcVar21;
    *(char *)(param_1 + 0x13004a2c) = *(char *)(param_1 + 0x13004a2c) + bVar3;
    puVar10 = (uint *)(iVar11 + 0x6a5fffac);
    *puVar10 = *puVar10 | (uint)puVar10;
    iVar8 = *(int *)(iVar12 + -0xe);
    iVar11 = iVar11 + 0x5e6bd5ab;
    bVar14 = (byte)((uint)iVar11 >> 8);
    bVar17 = (byte)((uint)iVar15 >> 8);
    uVar13 = (undefined2)((uint)iVar11 >> 0x10);
    pcVar21 = (char *)CONCAT22(uVar13,CONCAT11(bVar14 + bVar17,(char)iVar11));
    *pcVar21 = *pcVar21 + '\x01';
    pcVar21 = (char *)CONCAT22(uVar13,CONCAT11((*pcVar21 < '\0') << 7 | (*pcVar21 == '\0') << 6 |
                                               bVar27 << 4 | ((POPCOUNT(*pcVar21) & 1U) == 0) << 2 |
                                               2U | CARRY1(bVar14,bVar17),uRam4e000f26));
    bVar4 = (char)iVar15 + bVar24;
    pcVar16 = (char *)CONCAT31((int3)((uint)iVar15 >> 8),bVar4);
    *pcVar21 = *pcVar21 + '\x01';
    bVar18 = *(byte *)(unaff_ESI + 2);
    puVar10 = (uint *)CONCAT31((int3)((uint)pcVar21 >> 8),bVar18);
    bVar5 = (char)iVar12 - 0xe;
    *(uint **)(iVar12 + -0xe) = puVar10;
    pbVar22 = (byte *)(uVar26 - 0x6b);
    bVar14 = *pbVar22;
    *pbVar22 = *pbVar22 + bVar18;
    iVar11 = ((int)puVar10 - *puVar10) - (uint)CARRY1(bVar14,bVar18);
    piVar6 = (int *)CONCAT22((short)((uint)iVar11 >> 0x10),
                             CONCAT11((char)((uint)iVar11 >> 8) - pbVar1[0x16f43700],
                                      cRamd20009f5 +
                                      *(char *)CONCAT31((int3)((uint)iVar11 >> 8),cRamd20009f5) +
                                      (puVar10 < (uint *)*puVar10 ||
                                      (int)puVar10 - *puVar10 < (uint)CARRY1(bVar14,bVar18))));
    pbVar22 = (byte *)((int)piVar6 + 0x26);
    bVar14 = *pbVar22;
    *pbVar22 = *pbVar22 + bVar3;
    iVar11 = -(uint)CARRY1(bVar14,bVar3) - *piVar6;
    *(uint *)(unaff_ESI + -0x6099ffb9) = *(uint *)(unaff_ESI + -0x6099ffb9) | (uint)pbVar1;
    pbVar1 = (byte *)((int)piVar6 + iVar11 + -10);
    bVar3 = *pbVar1;
    bVar14 = (byte)((uint)iVar20 >> 8);
    *pbVar1 = *pbVar1 + bVar14;
    iVar11 = (iVar11 + -0x544c4900) - (uint)CARRY1(bVar3,bVar14);
    iVar20 = CONCAT31((int3)((uint)iVar20 >> 8),(char)iVar20 + cVar25);
    *(uint *)(iVar12 + -0xe) = *(uint *)(iVar12 + -0xe) | iVar12 - 0xeU;
    *(int *)((int)piVar6 + iVar11 + -4) = iVar20;
    pbVar22 = (byte *)(iVar20 + -1);
    pbVar1 = (byte *)(iVar8 + -0x5ffe0d9);
    bVar3 = *pbVar1;
    *pbVar1 = *pbVar1 + bVar4;
    bVar27 = 9 < (bVar5 & 0xf) || bVar27;
    bVar5 = bVar5 + bVar27 * '\x06';
    puVar10 = (uint *)CONCAT31((int3)((uint)(iVar12 + -0xe) >> 8),
                               bVar5 + (0x90 < (bVar5 & 0xf0) |
                                       CARRY1(bVar3,bVar4) | bVar27 * (0xf9 < bVar5)) * '`');
    bVar27 = CARRY1(*pbVar22,bVar17);
    *pbVar22 = *pbVar22 + bVar17;
    do {
      uVar9 = (uint)bVar27;
      bVar28 = SBORROW4((int)puVar10,*puVar10);
      uVar2 = (int)puVar10 - *puVar10;
      bVar27 = puVar10 < (uint *)*puVar10 || uVar2 < uVar9;
      puVar10 = (uint *)(uVar2 - uVar9);
    } while ((bVar28 != SBORROW4(uVar2,uVar9)) != (int)puVar10 < 0);
    *(int *)((int)piVar6 + iVar11 + -3) = (int)piVar6 + iVar11 + 1;
    pcVar21 = (char *)(iVar8 + -0x2d9ffb5 + (int)pcVar16 * 2);
    *pcVar21 = *pcVar21 + (char)puVar10;
    *(int *)((int)piVar6 + iVar11 + -7) = (int)piVar6 + iVar11 + -3;
    pbVar1 = (byte *)(pcVar16 + 0x5f00409c);
    bVar3 = *pbVar1;
    *pbVar1 = *pbVar1 + bVar24 + bVar17;
    puVar10 = (uint *)((int)puVar10 + (-0x10241800 - (uint)CARRY1(bVar3,bVar24 + bVar17)));
    *pcVar16 = *pcVar16 + bVar4;
    *(int *)((int)piVar6 + iVar11 + -7) = (int)piVar6 + iVar11 + -3;
    *puVar10 = *puVar10 | (uint)puVar10;
    *(int *)((int)piVar6 + iVar11 + -0xb) = (int)piVar6 + iVar11 + -7;
    *(char *)(unaff_ESI + -0x7cffb9d1) =
         *(char *)(unaff_ESI + -0x7cffb9d1) + (char)((uint)pbVar22 >> 8);
    pcVar21 = (char *)(iVar8 + (uVar26 | iVar8 + 1U) + 0x25950041);
    *pcVar21 = *pcVar21 + bVar17;
    uVar13 = TaskRegister();
    *(undefined2 *)(iVar8 + -0x13fff669) = uVar13;
    iVar12 = (int)puVar10 + 2;
    piVar6 = (int *)(CONCAT31((int3)((uint)iVar12 >> 8),(char)iVar12 + (char)((uint)iVar12 >> 8)) &
                    0xffffff09);
    pbVar1 = (byte *)(iVar8 + 0x2a0019f8);
    bVar3 = *pbVar1;
    *pbVar1 = *pbVar1 + bVar4;
    return (int)piVar6 + (-(uint)CARRY1(bVar3,bVar4) - *piVar6);
  }
  pbVar1 = (byte *)(unaff_EDI + 0x12);
  *pbVar1 = *pbVar1 << (bVar14 & 7) | *pbVar1 >> 8 - (bVar14 & 7);
  *pcVar21 = *pcVar21 + (char)((uint)(param_1 + -2) >> 8);
  *unaff_EDI = *unaff_EDI + bVar3;
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

