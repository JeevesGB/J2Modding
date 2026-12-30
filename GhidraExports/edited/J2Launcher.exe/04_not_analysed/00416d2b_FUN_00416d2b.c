// FUN_00416d2b at 00416d2b

/* WARNING: Instruction at (ram,0x00416d7d) overlaps instruction at (ram,0x00416d7c)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_00416d2b(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  float fVar3;
  code *pcVar4;
  undefined6 uVar5;
  longlong lVar6;
  char *pcVar7;
  uint *puVar8;
  float fVar9;
  byte bVar13;
  uint in_EAX;
  uint uVar10;
  byte *pbVar12;
  byte bVar14;
  char cVar15;
  short *psVar16;
  int iVar17;
  byte bVar18;
  char cVar19;
  short sVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  uint unaff_EBX;
  int *piVar26;
  int unaff_EBP;
  float *unaff_EDI;
  int *piVar27;
  short in_ES;
  undefined2 in_DS;
  bool bVar28;
  undefined2 in_FPUControlWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined4 in_FPUDataPointer;
  uint *unaff_retaddr;
  int aiStack_75 [29];
  undefined4 *puVar11;
  byte *pbVar24;
  undefined2 uVar25;
  
  piVar27 = (int *)(in_EAX + 0x2c + unaff_EBX * 2);
  *piVar27 = *piVar27 + unaff_EBX;
  *(int *)(param_2 + 0x38) = *(int *)(param_2 + 0x38) + unaff_EBP;
  piVar27 = (int *)(unaff_EBX + in_EAX * 4);
  *piVar27 = (int)(&stack0x00000000 + *piVar27);
  iVar22 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + (char)((uint)param_2 >> 8));
  puVar1 = (undefined1 *)
           (CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + (char)(unaff_EBX >> 8)) + 0x6a632201
           );
  *puVar1 = *puVar1;
  lVar6 = (ulonglong)in_EAX * (ulonglong)*(uint *)(in_EAX - 0x76);
  piVar21 = (int *)((ulonglong)lVar6 >> 0x20);
  psVar16 = (short *)((int)&param_3 + iVar22);
  *(uint *)lVar6 = *(uint *)lVar6 | unaff_EBX;
  *(char *)(unaff_EDI + 0xd) = *(char *)(unaff_EDI + 0xd) + (char)((ulonglong)lVar6 >> 0x28);
  fVar9 = (float)*psVar16;
  bVar13 = (byte)lVar6 / 0xd5;
  fVar3 = *unaff_EDI;
  piVar27 = (int *)((int)aiStack_75 + iVar22);
  *piVar27 = *piVar27 + (int)psVar16;
  *psVar16 = in_ES;
  LOCK();
  puVar2 = (undefined2 *)*unaff_retaddr;
  *unaff_retaddr = unaff_EBX;
  UNLOCK();
  piVar27 = (int *)((int)unaff_EDI + -1);
  pbVar12 = (byte *)segment(in_DS,(short)unaff_retaddr);
  iVar17 = CONCAT22((short)((uint)unaff_retaddr >> 0x10),(short)unaff_retaddr + 1);
  bVar14 = *pbVar12;
  *(int *)((int)piVar21 + 0x67) = *(int *)((int)piVar21 + 0x67) + (int)puVar2;
  param_3[-1] = 0;
  pcVar7 = (char *)param_3[-1];
  *puVar2 = in_FPUControlWord;
  puVar2[2] = (ushort)(fVar9 < fVar3) << 8 | (ushort)(NAN(fVar9) || NAN(fVar3)) << 10 |
              (ushort)(fVar9 == fVar3) << 0xe;
  puVar2[4] = in_FPUTagWord;
  *(undefined4 *)(puVar2 + 10) = in_FPUDataPointer;
  *(undefined **)(puVar2 + 6) = &UNK_00416d69;
  puVar2[9] = in_FPULastInstructionOpcode;
  bVar28 = 9 < (bVar14 & 0xf);
  uVar10 = CONCAT31(CONCAT21((short)((ulonglong)lVar6 >> 0x10),bVar13),bVar14 + bVar28 * -6) &
           0xffffff0f;
  cVar19 = (char)uVar10;
  puVar11 = (undefined4 *)CONCAT22((short)(uVar10 >> 0x10),CONCAT11(bVar13 - bVar28,cVar19));
  iVar22 = *piVar27;
  *piVar27 = *piVar27 + (int)puVar2;
  if (SCARRY4(iVar22,(int)puVar2)) {
    bVar14 = (byte)pcVar7;
    bVar13 = (byte)((ulonglong)lVar6 >> 0x20);
    bVar28 = CARRY1(bVar13,bVar14);
    iVar22 = CONCAT31((int3)((ulonglong)lVar6 >> 0x28),bVar13 + bVar14) + 1;
    piVar26 = param_3 + 1;
    *puVar11 = *param_3;
    cVar15 = cVar19 + '\x02';
    if ((bool)cVar15 != bVar28 &&
        (SBORROW1(cVar19,-2) != SBORROW1(cVar15,bVar28)) == (char)(cVar15 - bVar28) < '\0') {
      bVar13 = in((short)iVar22);
      pbVar12 = (byte *)CONCAT31((int3)((uint)puVar11 >> 8),bVar13);
      *pcVar7 = *pcVar7 + (char)iVar22;
      if (iVar17 < 1) {
        piVar26 = param_3 + 2;
      }
      *(char *)piVar27 = *(char *)piVar27 + (char)puVar2;
      *(undefined2 *)(piVar26 + -1) = in_DS;
      bVar18 = (char)iVar22 + bVar13;
      uVar25 = (undefined2)((uint)iVar22 >> 0x10);
      iVar23 = CONCAT22(uVar25,CONCAT11(200,bVar18));
      piVar27 = (int *)(iVar23 + 7);
      bRam8609008d = bVar14;
      *piVar27 = (int)(pbVar12 + *piVar27);
      puVar8 = (uint *)*piVar26;
      *(char *)((int)puVar8 + 0x37) = *(char *)((int)puVar8 + 0x37) + (char)puVar2;
      iVar22 = CONCAT31((int3)((uint)pcVar7 >> 8),*(undefined1 *)(iVar17 + -2));
      *(int *)((int)puVar8 + -0x49) = *(int *)((int)puVar8 + -0x49) + iVar22;
      iVar22 = iVar22 + -1;
      pcVar7 = (char *)(iVar23 + -0x79);
      *pcVar7 = *pcVar7 + bVar18;
      *puVar8 = *puVar8 + 0x2d660901;
      *piVar26 = iVar17 + -1;
      bVar14 = *pbVar12;
      *pbVar12 = *pbVar12 - 0x38;
      piVar21 = (int *)((iVar17 + -1) - (uint)(0x37 < bVar14));
      uVar10 = *puVar8;
      *puVar8 = *puVar8 + (int)piVar21;
      sVar20 = CONCAT11(200,bVar18) +
               (ushort)CARRY4(uVar10,(uint)piVar21) * (((ushort)unaff_EBP & 3) - (bVar18 & 3));
      piVar26[-1] = CONCAT22((short)((uint)iVar22 >> 0x10),
                             CONCAT11((char)((uint)iVar22 >> 8) + (char)((ushort)sVar20 >> 8),0x5f))
      ;
      iVar22 = *piVar21;
      *pbVar12 = *pbVar12 + (char)((uint)iVar22 >> 8);
      cVar19 = (char)sVar20 + '\x01';
      pbVar24 = (byte *)CONCAT31((int3)(CONCAT22(uVar25,sVar20) >> 8),cVar19);
      *(int *)(iVar22 + 0x6b89017f) = *(int *)(iVar22 + 0x6b89017f) - (int)(piVar21 + 1);
      bVar14 = *pbVar24;
      *pbVar24 = *pbVar24 + bVar13;
      iVar22 = CONCAT31((int3)((uint)iVar22 >> 8),(char)iVar22 - CARRY1(bVar14,bVar13));
      uVar5 = *(undefined6 *)(piVar21 + (int)(pbVar12 + 0xf2051c1));
      iVar17 = (int)uVar5;
      *(char *)((int)puVar8 + 0x5400de65) = *(char *)((int)puVar8 + 0x5400de65) + cVar19;
      piVar26[-2] = (int)puVar8 + 1;
      piVar27 = (int *)(iVar22 + 0x5c + (int)pbVar24 * 4);
      *piVar27 = *piVar27 + iVar17;
      *(char *)(iVar17 + -0x60) = *(char *)(iVar17 + -0x60) + '\x01';
      *(int *)(pbVar24 + -10) = *(int *)(pbVar24 + -10) + iVar22;
      piVar21 = (int *)((int)piVar21 + iVar22 * 8 + -0x1f);
      *piVar21 = (int)(pbVar24 + *piVar21);
      *(int *)(pbVar24 + 0x57f80a0f) = *(int *)(pbVar24 + 0x57f80a0f) + iVar22;
      cVar19 = (char)((uint6)uVar5 >> 8);
      if ((POPCOUNT((int)piVar26 + iVar17 + -4 & 0xff) & 1U) == 0) {
        cVar15 = (byte)uVar5 + 1;
        puVar11 = (undefined4 *)CONCAT31((int3)((uint6)uVar5 >> 8),cVar15);
        *puVar11 = *(undefined4 *)((int)piVar26 + iVar17 + -4);
        iVar22 = CONCAT22((short)((uint6)uVar5 >> 0x10),
                          CONCAT11((cVar19 - *(char *)((int)puVar11 + 0x5d)) - (0xfe < (byte)uVar5),
                                   cVar15));
        piVar27 = (int *)(iVar22 + unaff_EBP * 2);
        *piVar27 = *piVar27 + iVar22;
        return;
      }
      *(char *)(unaff_EBP + 0x6e01360d) = *(char *)(unaff_EBP + 0x6e01360d) + cVar19;
      *(int *)(pbVar24 + 0x22) = *(int *)(pbVar24 + 0x22) + unaff_EBP + 1;
      pcVar4 = (code *)swi(1);
      (*pcVar4)();
      return;
    }
  }
  else {
    *piVar21 = (int)(pcVar7 + *piVar21);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

