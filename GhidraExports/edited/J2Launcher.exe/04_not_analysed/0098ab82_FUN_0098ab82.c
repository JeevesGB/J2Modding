// FUN_0098ab82 at 0098ab82

void FUN_0098ab82(undefined4 *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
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
  
  uVar7 = (uint)((ulonglong)*param_2 * (ulonglong)*param_3 >> 0x20);
  uVar5 = *param_3;
  *param_1 = (int)((ulonglong)*param_2 * (ulonglong)*param_3);
  lVar2 = (ulonglong)param_2[1] * (ulonglong)uVar5;
  lVar3 = lVar2 + (ulonglong)uVar7;
  uVar6 = (uint)lVar3;
  uVar19 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar8 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[1] >> 0x20);
  uVar4 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[1]);
  uVar1 = (uint)CARRY4(uVar6,uVar4);
  uVar21 = uVar19 + uVar8;
  uVar20 = uVar21 + uVar1;
  uVar5 = *param_3;
  uVar14 = (uint)CARRY4((uint)((ulonglong)lVar2 >> 0x20),(uint)CARRY4(uVar7,(uint)lVar2)) +
           (uint)(CARRY4(uVar19,uVar8) || CARRY4(uVar21,uVar1));
  param_1[1] = uVar6 + uVar4;
  uVar9 = (uint)((ulonglong)param_2[2] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)uVar5);
  uVar21 = uVar20 + uVar5;
  uVar1 = (uint)CARRY4(uVar20,uVar5);
  uVar6 = uVar14 + uVar9;
  uVar15 = uVar6 + uVar1;
  uVar20 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[1] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[1]);
  uVar22 = uVar21 + uVar5;
  uVar21 = (uint)CARRY4(uVar21,uVar5);
  uVar7 = uVar15 + uVar20;
  uVar16 = uVar7 + uVar21;
  uVar10 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[2] >> 0x20);
  uVar19 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[2]);
  uVar4 = (uint)CARRY4(uVar22,uVar19);
  uVar8 = uVar16 + uVar10;
  uVar17 = uVar8 + uVar4;
  uVar5 = *param_3;
  uVar10 = (uint)(CARRY4(uVar14,uVar9) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar15,uVar20) || CARRY4(uVar7,uVar21)) +
           (uint)(CARRY4(uVar16,uVar10) || CARRY4(uVar8,uVar4));
  param_1[2] = uVar22 + uVar19;
  uVar22 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5);
  uVar21 = uVar17 + uVar5;
  uVar1 = (uint)CARRY4(uVar17,uVar5);
  uVar7 = uVar10 + uVar22;
  uVar14 = uVar7 + uVar1;
  uVar11 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[1] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[1]);
  uVar4 = uVar21 + uVar5;
  uVar21 = (uint)CARRY4(uVar21,uVar5);
  uVar8 = uVar14 + uVar11;
  uVar15 = uVar8 + uVar21;
  uVar12 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[2] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[2]);
  uVar18 = uVar4 + uVar5;
  uVar4 = (uint)CARRY4(uVar4,uVar5);
  uVar19 = uVar15 + uVar12;
  uVar16 = uVar19 + uVar4;
  uVar13 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[3] >> 0x20);
  uVar20 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[3]);
  uVar6 = (uint)CARRY4(uVar18,uVar20);
  uVar9 = uVar16 + uVar13;
  uVar17 = uVar9 + uVar6;
  uVar5 = param_3[1];
  uVar15 = (uint)(CARRY4(uVar10,uVar22) || CARRY4(uVar7,uVar1)) +
           (uint)(CARRY4(uVar14,uVar11) || CARRY4(uVar8,uVar21)) +
           (uint)(CARRY4(uVar15,uVar12) || CARRY4(uVar19,uVar4)) +
           (uint)(CARRY4(uVar16,uVar13) || CARRY4(uVar9,uVar6));
  param_1[3] = uVar18 + uVar20;
  uVar20 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5);
  uVar21 = uVar17 + uVar5;
  uVar1 = (uint)CARRY4(uVar17,uVar5);
  uVar6 = uVar15 + uVar20;
  uVar16 = uVar6 + uVar1;
  uVar10 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[2] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[2]);
  uVar9 = uVar21 + uVar5;
  uVar21 = (uint)CARRY4(uVar21,uVar5);
  uVar7 = uVar16 + uVar10;
  uVar17 = uVar7 + uVar21;
  uVar14 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[3] >> 0x20);
  uVar19 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[3]);
  uVar4 = (uint)CARRY4(uVar9,uVar19);
  uVar8 = uVar17 + uVar14;
  uVar22 = uVar8 + uVar4;
  uVar5 = param_3[2];
  uVar20 = (uint)(CARRY4(uVar15,uVar20) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar16,uVar10) || CARRY4(uVar7,uVar21)) +
           (uint)(CARRY4(uVar17,uVar14) || CARRY4(uVar8,uVar4));
  param_1[4] = uVar9 + uVar19;
  uVar8 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5);
  uVar10 = uVar22 + uVar5;
  uVar1 = (uint)CARRY4(uVar22,uVar5);
  uVar4 = uVar20 + uVar8;
  uVar9 = uVar4 + uVar1;
  uVar19 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[3] >> 0x20);
  uVar7 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[3]);
  uVar21 = (uint)CARRY4(uVar10,uVar7);
  uVar6 = uVar9 + uVar19;
  uVar5 = param_3[3];
  param_1[5] = uVar10 + uVar7;
  *(ulonglong *)(param_1 + 6) =
       (ulonglong)param_2[3] * (ulonglong)uVar5 +
       CONCAT44((uint)(CARRY4(uVar20,uVar8) || CARRY4(uVar4,uVar1)) +
                (uint)(CARRY4(uVar9,uVar19) || CARRY4(uVar6,uVar21)),uVar6 + uVar21);
  return;
}

