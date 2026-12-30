// FUN_0098acc0 at 0098acc0

void FUN_0098acc0(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  
  lVar2 = (ulonglong)*param_2 * (ulonglong)*param_2;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = *param_2;
  *param_1 = (int)lVar2;
  uVar6 = (uint)((ulonglong)param_2[1] * (ulonglong)uVar4 >> 0x20);
  uVar3 = (uint)((ulonglong)param_2[1] * (ulonglong)uVar4);
  uVar7 = uVar6 * 2 + (uint)CARRY4(uVar3,uVar3);
  uVar1 = (uint)CARRY4(uVar5,uVar3 * 2);
  uVar22 = uVar7 + uVar1;
  uVar4 = param_2[2];
  uVar16 = (uint)(CARRY4(uVar6,uVar6) || CARRY4(uVar6 * 2,(uint)CARRY4(uVar3,uVar3))) +
           (uint)CARRY4(uVar7,uVar1);
  param_1[1] = uVar5 + uVar3 * 2;
  uVar8 = (uint)((ulonglong)uVar4 * (ulonglong)*param_2 >> 0x20);
  uVar7 = (uint)((ulonglong)uVar4 * (ulonglong)*param_2);
  uVar9 = uVar8 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar23 = uVar22 + uVar7 * 2;
  uVar1 = (uint)CARRY4(uVar22,uVar7 * 2);
  uVar5 = uVar16 + uVar9;
  uVar17 = uVar5 + uVar1;
  lVar2 = (ulonglong)param_2[1] * (ulonglong)param_2[1];
  uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar22 = (uint)lVar2;
  uVar3 = (uint)CARRY4(uVar23,uVar22);
  uVar6 = uVar17 + uVar10;
  uVar18 = uVar6 + uVar3;
  uVar4 = *param_2;
  uVar8 = (uint)(CARRY4(uVar8,uVar8) || CARRY4(uVar8 * 2,(uint)CARRY4(uVar7,uVar7))) +
          (uint)(CARRY4(uVar16,uVar9) || CARRY4(uVar5,uVar1)) +
          (uint)(CARRY4(uVar17,uVar10) || CARRY4(uVar6,uVar3));
  param_1[2] = uVar23 + uVar22;
  uVar16 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar4 >> 0x20);
  uVar7 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar4);
  uVar17 = uVar16 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar19 = uVar18 + uVar7 * 2;
  uVar1 = (uint)CARRY4(uVar18,uVar7 * 2);
  uVar5 = uVar8 + uVar17;
  uVar9 = uVar5 + uVar1;
  uVar18 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[1] >> 0x20);
  uVar22 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[1]);
  uVar23 = uVar18 * 2 + (uint)CARRY4(uVar22,uVar22);
  uVar3 = (uint)CARRY4(uVar19,uVar22 * 2);
  uVar6 = uVar9 + uVar23;
  uVar10 = uVar6 + uVar3;
  uVar4 = param_2[4];
  uVar24 = (uint)(CARRY4(uVar16,uVar16) || CARRY4(uVar16 * 2,(uint)CARRY4(uVar7,uVar7))) +
           (uint)(CARRY4(uVar8,uVar17) || CARRY4(uVar5,uVar1)) +
           (uint)(CARRY4(uVar18,uVar18) || CARRY4(uVar18 * 2,(uint)CARRY4(uVar22,uVar22))) +
           (uint)(CARRY4(uVar9,uVar23) || CARRY4(uVar6,uVar3));
  param_1[3] = uVar19 + uVar22 * 2;
  uVar17 = (uint)((ulonglong)uVar4 * (ulonglong)*param_2 >> 0x20);
  uVar8 = (uint)((ulonglong)uVar4 * (ulonglong)*param_2);
  uVar18 = uVar17 * 2 + (uint)CARRY4(uVar8,uVar8);
  uVar4 = uVar10 + uVar8 * 2;
  uVar1 = (uint)CARRY4(uVar10,uVar8 * 2);
  uVar6 = uVar24 + uVar18;
  uVar25 = uVar6 + uVar1;
  uVar23 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[1] >> 0x20);
  uVar9 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[1]);
  uVar19 = uVar23 * 2 + (uint)CARRY4(uVar9,uVar9);
  uVar16 = uVar4 + uVar9 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar9 * 2);
  uVar7 = uVar25 + uVar19;
  uVar26 = uVar7 + uVar3;
  lVar2 = (ulonglong)param_2[2] * (ulonglong)param_2[2];
  uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar10 = (uint)lVar2;
  uVar5 = (uint)CARRY4(uVar16,uVar10);
  uVar22 = uVar26 + uVar11;
  uVar27 = uVar22 + uVar5;
  uVar4 = *param_2;
  uVar24 = (uint)(CARRY4(uVar17,uVar17) || CARRY4(uVar17 * 2,(uint)CARRY4(uVar8,uVar8))) +
           (uint)(CARRY4(uVar24,uVar18) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar23,uVar23) || CARRY4(uVar23 * 2,(uint)CARRY4(uVar9,uVar9))) +
           (uint)(CARRY4(uVar25,uVar19) || CARRY4(uVar7,uVar3)) +
           (uint)(CARRY4(uVar26,uVar11) || CARRY4(uVar22,uVar5));
  param_1[4] = uVar16 + uVar10;
  uVar16 = (uint)((ulonglong)param_2[5] * (ulonglong)uVar4 >> 0x20);
  uVar8 = (uint)((ulonglong)param_2[5] * (ulonglong)uVar4);
  uVar17 = uVar16 * 2 + (uint)CARRY4(uVar8,uVar8);
  uVar4 = uVar27 + uVar8 * 2;
  uVar1 = (uint)CARRY4(uVar27,uVar8 * 2);
  uVar6 = uVar24 + uVar17;
  uVar25 = uVar6 + uVar1;
  uVar18 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[1] >> 0x20);
  uVar9 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[1]);
  uVar23 = uVar18 * 2 + (uint)CARRY4(uVar9,uVar9);
  uVar27 = uVar4 + uVar9 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar9 * 2);
  uVar7 = uVar25 + uVar23;
  uVar26 = uVar7 + uVar3;
  uVar19 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[2] >> 0x20);
  uVar10 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[2]);
  uVar11 = uVar19 * 2 + (uint)CARRY4(uVar10,uVar10);
  uVar5 = (uint)CARRY4(uVar27,uVar10 * 2);
  uVar22 = uVar26 + uVar11;
  uVar20 = uVar22 + uVar5;
  uVar4 = param_2[6];
  uVar23 = (uint)(CARRY4(uVar16,uVar16) || CARRY4(uVar16 * 2,(uint)CARRY4(uVar8,uVar8))) +
           (uint)(CARRY4(uVar24,uVar17) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar18,uVar18) || CARRY4(uVar18 * 2,(uint)CARRY4(uVar9,uVar9))) +
           (uint)(CARRY4(uVar25,uVar23) || CARRY4(uVar7,uVar3)) +
           (uint)(CARRY4(uVar19,uVar19) || CARRY4(uVar19 * 2,(uint)CARRY4(uVar10,uVar10))) +
           (uint)(CARRY4(uVar26,uVar11) || CARRY4(uVar22,uVar5));
  param_1[5] = uVar27 + uVar10 * 2;
  uVar26 = (uint)((ulonglong)uVar4 * (ulonglong)*param_2 >> 0x20);
  uVar10 = (uint)((ulonglong)uVar4 * (ulonglong)*param_2);
  uVar27 = uVar26 * 2 + (uint)CARRY4(uVar10,uVar10);
  uVar4 = uVar20 + uVar10 * 2;
  uVar1 = (uint)CARRY4(uVar20,uVar10 * 2);
  uVar7 = uVar23 + uVar27;
  uVar19 = uVar7 + uVar1;
  uVar20 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[1] >> 0x20);
  uVar16 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[1]);
  uVar12 = uVar20 * 2 + (uint)CARRY4(uVar16,uVar16);
  uVar5 = uVar4 + uVar16 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar16 * 2);
  uVar22 = uVar19 + uVar12;
  uVar11 = uVar22 + uVar3;
  uVar13 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[2] >> 0x20);
  uVar17 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[2]);
  uVar14 = uVar13 * 2 + (uint)CARRY4(uVar17,uVar17);
  uVar21 = uVar5 + uVar17 * 2;
  uVar5 = (uint)CARRY4(uVar5,uVar17 * 2);
  uVar8 = uVar11 + uVar14;
  uVar24 = uVar8 + uVar5;
  lVar2 = (ulonglong)param_2[3] * (ulonglong)param_2[3];
  uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar18 = (uint)lVar2;
  uVar6 = (uint)CARRY4(uVar21,uVar18);
  uVar9 = uVar24 + uVar15;
  uVar25 = uVar9 + uVar6;
  uVar4 = *param_2;
  uVar13 = (uint)(CARRY4(uVar26,uVar26) || CARRY4(uVar26 * 2,(uint)CARRY4(uVar10,uVar10))) +
           (uint)(CARRY4(uVar23,uVar27) || CARRY4(uVar7,uVar1)) +
           (uint)(CARRY4(uVar20,uVar20) || CARRY4(uVar20 * 2,(uint)CARRY4(uVar16,uVar16))) +
           (uint)(CARRY4(uVar19,uVar12) || CARRY4(uVar22,uVar3)) +
           (uint)(CARRY4(uVar13,uVar13) || CARRY4(uVar13 * 2,(uint)CARRY4(uVar17,uVar17))) +
           (uint)(CARRY4(uVar11,uVar14) || CARRY4(uVar8,uVar5)) +
           (uint)(CARRY4(uVar24,uVar15) || CARRY4(uVar9,uVar6));
  param_1[6] = uVar21 + uVar18;
  uVar19 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4 >> 0x20);
  uVar10 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4);
  uVar11 = uVar19 * 2 + (uint)CARRY4(uVar10,uVar10);
  uVar4 = uVar25 + uVar10 * 2;
  uVar1 = (uint)CARRY4(uVar25,uVar10 * 2);
  uVar7 = uVar13 + uVar11;
  uVar14 = uVar7 + uVar1;
  uVar24 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[1] >> 0x20);
  uVar16 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[1]);
  uVar25 = uVar24 * 2 + (uint)CARRY4(uVar16,uVar16);
  uVar5 = uVar4 + uVar16 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar16 * 2);
  uVar22 = uVar14 + uVar25;
  uVar15 = uVar22 + uVar3;
  uVar26 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[2] >> 0x20);
  uVar17 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[2]);
  uVar27 = uVar26 * 2 + (uint)CARRY4(uVar17,uVar17);
  uVar23 = uVar5 + uVar17 * 2;
  uVar5 = (uint)CARRY4(uVar5,uVar17 * 2);
  uVar8 = uVar15 + uVar27;
  uVar21 = uVar8 + uVar5;
  uVar20 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[3] >> 0x20);
  uVar18 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[3]);
  uVar12 = uVar20 * 2 + (uint)CARRY4(uVar18,uVar18);
  uVar6 = (uint)CARRY4(uVar23,uVar18 * 2);
  uVar9 = uVar21 + uVar12;
  uVar28 = uVar9 + uVar6;
  uVar4 = param_2[7];
  uVar20 = (uint)(CARRY4(uVar19,uVar19) || CARRY4(uVar19 * 2,(uint)CARRY4(uVar10,uVar10))) +
           (uint)(CARRY4(uVar13,uVar11) || CARRY4(uVar7,uVar1)) +
           (uint)(CARRY4(uVar24,uVar24) || CARRY4(uVar24 * 2,(uint)CARRY4(uVar16,uVar16))) +
           (uint)(CARRY4(uVar14,uVar25) || CARRY4(uVar22,uVar3)) +
           (uint)(CARRY4(uVar26,uVar26) || CARRY4(uVar26 * 2,(uint)CARRY4(uVar17,uVar17))) +
           (uint)(CARRY4(uVar15,uVar27) || CARRY4(uVar8,uVar5)) +
           (uint)(CARRY4(uVar20,uVar20) || CARRY4(uVar20 * 2,(uint)CARRY4(uVar18,uVar18))) +
           (uint)(CARRY4(uVar21,uVar12) || CARRY4(uVar9,uVar6));
  param_1[7] = uVar23 + uVar18 * 2;
  uVar23 = (uint)((ulonglong)uVar4 * (ulonglong)param_2[1] >> 0x20);
  uVar10 = (uint)((ulonglong)uVar4 * (ulonglong)param_2[1]);
  uVar19 = uVar23 * 2 + (uint)CARRY4(uVar10,uVar10);
  uVar4 = uVar28 + uVar10 * 2;
  uVar1 = (uint)CARRY4(uVar28,uVar10 * 2);
  uVar7 = uVar20 + uVar19;
  uVar12 = uVar7 + uVar1;
  uVar11 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[2] >> 0x20);
  uVar16 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[2]);
  uVar24 = uVar11 * 2 + (uint)CARRY4(uVar16,uVar16);
  uVar5 = uVar4 + uVar16 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar16 * 2);
  uVar22 = uVar12 + uVar24;
  uVar13 = uVar22 + uVar3;
  uVar25 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[3] >> 0x20);
  uVar17 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[3]);
  uVar26 = uVar25 * 2 + (uint)CARRY4(uVar17,uVar17);
  uVar21 = uVar5 + uVar17 * 2;
  uVar5 = (uint)CARRY4(uVar5,uVar17 * 2);
  uVar8 = uVar13 + uVar26;
  uVar14 = uVar8 + uVar5;
  lVar2 = (ulonglong)param_2[4] * (ulonglong)param_2[4];
  uVar27 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar18 = (uint)lVar2;
  uVar6 = (uint)CARRY4(uVar21,uVar18);
  uVar9 = uVar14 + uVar27;
  uVar15 = uVar9 + uVar6;
  uVar4 = param_2[2];
  uVar16 = (uint)(CARRY4(uVar23,uVar23) || CARRY4(uVar23 * 2,(uint)CARRY4(uVar10,uVar10))) +
           (uint)(CARRY4(uVar20,uVar19) || CARRY4(uVar7,uVar1)) +
           (uint)(CARRY4(uVar11,uVar11) || CARRY4(uVar11 * 2,(uint)CARRY4(uVar16,uVar16))) +
           (uint)(CARRY4(uVar12,uVar24) || CARRY4(uVar22,uVar3)) +
           (uint)(CARRY4(uVar25,uVar25) || CARRY4(uVar25 * 2,(uint)CARRY4(uVar17,uVar17))) +
           (uint)(CARRY4(uVar13,uVar26) || CARRY4(uVar8,uVar5)) +
           (uint)(CARRY4(uVar14,uVar27) || CARRY4(uVar9,uVar6));
  param_1[8] = uVar21 + uVar18;
  uVar19 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4 >> 0x20);
  uVar8 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4);
  uVar11 = uVar19 * 2 + (uint)CARRY4(uVar8,uVar8);
  uVar4 = uVar15 + uVar8 * 2;
  uVar1 = (uint)CARRY4(uVar15,uVar8 * 2);
  uVar6 = uVar16 + uVar11;
  uVar17 = uVar6 + uVar1;
  uVar24 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[3] >> 0x20);
  uVar9 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[3]);
  uVar25 = uVar24 * 2 + (uint)CARRY4(uVar9,uVar9);
  uVar20 = uVar4 + uVar9 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar9 * 2);
  uVar7 = uVar17 + uVar25;
  uVar18 = uVar7 + uVar3;
  uVar26 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[4] >> 0x20);
  uVar10 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[4]);
  uVar27 = uVar26 * 2 + (uint)CARRY4(uVar10,uVar10);
  uVar5 = (uint)CARRY4(uVar20,uVar10 * 2);
  uVar22 = uVar18 + uVar27;
  uVar23 = uVar22 + uVar5;
  uVar4 = param_2[7];
  uVar24 = (uint)(CARRY4(uVar19,uVar19) || CARRY4(uVar19 * 2,(uint)CARRY4(uVar8,uVar8))) +
           (uint)(CARRY4(uVar16,uVar11) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar24,uVar24) || CARRY4(uVar24 * 2,(uint)CARRY4(uVar9,uVar9))) +
           (uint)(CARRY4(uVar17,uVar25) || CARRY4(uVar7,uVar3)) +
           (uint)(CARRY4(uVar26,uVar26) || CARRY4(uVar26 * 2,(uint)CARRY4(uVar10,uVar10))) +
           (uint)(CARRY4(uVar18,uVar27) || CARRY4(uVar22,uVar5));
  param_1[9] = uVar20 + uVar10 * 2;
  uVar17 = (uint)((ulonglong)uVar4 * (ulonglong)param_2[3] >> 0x20);
  uVar8 = (uint)((ulonglong)uVar4 * (ulonglong)param_2[3]);
  uVar18 = uVar17 * 2 + (uint)CARRY4(uVar8,uVar8);
  uVar4 = uVar23 + uVar8 * 2;
  uVar1 = (uint)CARRY4(uVar23,uVar8 * 2);
  uVar6 = uVar24 + uVar18;
  uVar25 = uVar6 + uVar1;
  uVar23 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[4] >> 0x20);
  uVar9 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[4]);
  uVar19 = uVar23 * 2 + (uint)CARRY4(uVar9,uVar9);
  uVar16 = uVar4 + uVar9 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar9 * 2);
  uVar7 = uVar25 + uVar19;
  uVar26 = uVar7 + uVar3;
  lVar2 = (ulonglong)param_2[5] * (ulonglong)param_2[5];
  uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar10 = (uint)lVar2;
  uVar5 = (uint)CARRY4(uVar16,uVar10);
  uVar22 = uVar26 + uVar11;
  uVar27 = uVar22 + uVar5;
  uVar4 = param_2[4];
  uVar17 = (uint)(CARRY4(uVar17,uVar17) || CARRY4(uVar17 * 2,(uint)CARRY4(uVar8,uVar8))) +
           (uint)(CARRY4(uVar24,uVar18) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar23,uVar23) || CARRY4(uVar23 * 2,(uint)CARRY4(uVar9,uVar9))) +
           (uint)(CARRY4(uVar25,uVar19) || CARRY4(uVar7,uVar3)) +
           (uint)(CARRY4(uVar26,uVar11) || CARRY4(uVar22,uVar5));
  param_1[10] = uVar16 + uVar10;
  uVar8 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4 >> 0x20);
  uVar7 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4);
  uVar9 = uVar8 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar19 = uVar27 + uVar7 * 2;
  uVar1 = (uint)CARRY4(uVar27,uVar7 * 2);
  uVar5 = uVar17 + uVar9;
  uVar18 = uVar5 + uVar1;
  uVar10 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[5] >> 0x20);
  uVar22 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[5]);
  uVar16 = uVar10 * 2 + (uint)CARRY4(uVar22,uVar22);
  uVar3 = (uint)CARRY4(uVar19,uVar22 * 2);
  uVar6 = uVar18 + uVar16;
  uVar23 = uVar6 + uVar3;
  uVar4 = param_2[7];
  uVar8 = (uint)(CARRY4(uVar8,uVar8) || CARRY4(uVar8 * 2,(uint)CARRY4(uVar7,uVar7))) +
          (uint)(CARRY4(uVar17,uVar9) || CARRY4(uVar5,uVar1)) +
          (uint)(CARRY4(uVar10,uVar10) || CARRY4(uVar10 * 2,(uint)CARRY4(uVar22,uVar22))) +
          (uint)(CARRY4(uVar18,uVar16) || CARRY4(uVar6,uVar3));
  param_1[0xb] = uVar19 + uVar22 * 2;
  uVar16 = (uint)((ulonglong)uVar4 * (ulonglong)param_2[5] >> 0x20);
  uVar7 = (uint)((ulonglong)uVar4 * (ulonglong)param_2[5]);
  uVar17 = uVar16 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar19 = uVar23 + uVar7 * 2;
  uVar1 = (uint)CARRY4(uVar23,uVar7 * 2);
  uVar5 = uVar8 + uVar17;
  uVar9 = uVar5 + uVar1;
  lVar2 = (ulonglong)param_2[6] * (ulonglong)param_2[6];
  uVar18 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar22 = (uint)lVar2;
  uVar3 = (uint)CARRY4(uVar19,uVar22);
  uVar6 = uVar9 + uVar18;
  uVar10 = uVar6 + uVar3;
  uVar4 = param_2[6];
  uVar8 = (uint)(CARRY4(uVar16,uVar16) || CARRY4(uVar16 * 2,(uint)CARRY4(uVar7,uVar7))) +
          (uint)(CARRY4(uVar8,uVar17) || CARRY4(uVar5,uVar1)) +
          (uint)(CARRY4(uVar9,uVar18) || CARRY4(uVar6,uVar3));
  param_1[0xc] = uVar19 + uVar22;
  uVar6 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4);
  uVar7 = uVar6 * 2 + (uint)CARRY4(uVar5,uVar5);
  uVar1 = (uint)CARRY4(uVar10,uVar5 * 2);
  uVar3 = uVar8 + uVar7;
  uVar4 = param_2[7];
  param_1[0xd] = uVar10 + uVar5 * 2;
  *(ulonglong *)(param_1 + 0xe) =
       (ulonglong)uVar4 * (ulonglong)uVar4 +
       CONCAT44((uint)(CARRY4(uVar6,uVar6) || CARRY4(uVar6 * 2,(uint)CARRY4(uVar5,uVar5))) +
                (uint)(CARRY4(uVar8,uVar7) || CARRY4(uVar3,uVar1)),uVar3 + uVar1);
  return;
}

