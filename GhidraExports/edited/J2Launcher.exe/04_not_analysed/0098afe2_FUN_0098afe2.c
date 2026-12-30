// FUN_0098afe2 at 0098afe2

void FUN_0098afe2(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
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
  
  lVar3 = (ulonglong)*param_2 * (ulonglong)*param_2;
  uVar5 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar1 = *param_2;
  *param_1 = (int)lVar3;
  uVar6 = (uint)((ulonglong)param_2[1] * (ulonglong)uVar1 >> 0x20);
  uVar4 = (uint)((ulonglong)param_2[1] * (ulonglong)uVar1);
  uVar7 = uVar6 * 2 + (uint)CARRY4(uVar4,uVar4);
  uVar2 = (uint)CARRY4(uVar5,uVar4 * 2);
  uVar15 = uVar7 + uVar2;
  uVar1 = param_2[2];
  uVar11 = (uint)(CARRY4(uVar6,uVar6) || CARRY4(uVar6 * 2,(uint)CARRY4(uVar4,uVar4))) +
           (uint)CARRY4(uVar7,uVar2);
  param_1[1] = uVar5 + uVar4 * 2;
  uVar8 = (uint)((ulonglong)uVar1 * (ulonglong)*param_2 >> 0x20);
  uVar7 = (uint)((ulonglong)uVar1 * (ulonglong)*param_2);
  uVar9 = uVar8 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar16 = uVar15 + uVar7 * 2;
  uVar2 = (uint)CARRY4(uVar15,uVar7 * 2);
  uVar5 = uVar11 + uVar9;
  uVar12 = uVar5 + uVar2;
  lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[1];
  uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar15 = (uint)lVar3;
  uVar4 = (uint)CARRY4(uVar16,uVar15);
  uVar6 = uVar12 + uVar10;
  uVar13 = uVar6 + uVar4;
  uVar1 = *param_2;
  uVar8 = (uint)(CARRY4(uVar8,uVar8) || CARRY4(uVar8 * 2,(uint)CARRY4(uVar7,uVar7))) +
          (uint)(CARRY4(uVar11,uVar9) || CARRY4(uVar5,uVar2)) +
          (uint)(CARRY4(uVar12,uVar10) || CARRY4(uVar6,uVar4));
  param_1[2] = uVar16 + uVar15;
  uVar11 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar1 >> 0x20);
  uVar7 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar1);
  uVar12 = uVar11 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar14 = uVar13 + uVar7 * 2;
  uVar2 = (uint)CARRY4(uVar13,uVar7 * 2);
  uVar5 = uVar8 + uVar12;
  uVar9 = uVar5 + uVar2;
  uVar13 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[1] >> 0x20);
  uVar15 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[1]);
  uVar16 = uVar13 * 2 + (uint)CARRY4(uVar15,uVar15);
  uVar4 = (uint)CARRY4(uVar14,uVar15 * 2);
  uVar6 = uVar9 + uVar16;
  uVar10 = uVar6 + uVar4;
  uVar1 = param_2[3];
  uVar12 = (uint)(CARRY4(uVar11,uVar11) || CARRY4(uVar11 * 2,(uint)CARRY4(uVar7,uVar7))) +
           (uint)(CARRY4(uVar8,uVar12) || CARRY4(uVar5,uVar2)) +
           (uint)(CARRY4(uVar13,uVar13) || CARRY4(uVar13 * 2,(uint)CARRY4(uVar15,uVar15))) +
           (uint)(CARRY4(uVar9,uVar16) || CARRY4(uVar6,uVar4));
  param_1[3] = uVar14 + uVar15 * 2;
  uVar9 = (uint)((ulonglong)uVar1 * (ulonglong)param_2[1] >> 0x20);
  uVar7 = (uint)((ulonglong)uVar1 * (ulonglong)param_2[1]);
  uVar11 = uVar9 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar8 = uVar10 + uVar7 * 2;
  uVar2 = (uint)CARRY4(uVar10,uVar7 * 2);
  uVar5 = uVar12 + uVar11;
  uVar13 = uVar5 + uVar2;
  lVar3 = (ulonglong)param_2[2] * (ulonglong)param_2[2];
  uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar15 = (uint)lVar3;
  uVar4 = (uint)CARRY4(uVar8,uVar15);
  uVar6 = uVar13 + uVar10;
  uVar16 = uVar6 + uVar4;
  uVar1 = param_2[2];
  uVar9 = (uint)(CARRY4(uVar9,uVar9) || CARRY4(uVar9 * 2,(uint)CARRY4(uVar7,uVar7))) +
          (uint)(CARRY4(uVar12,uVar11) || CARRY4(uVar5,uVar2)) +
          (uint)(CARRY4(uVar13,uVar10) || CARRY4(uVar6,uVar4));
  param_1[4] = uVar8 + uVar15;
  uVar6 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar1 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar1);
  uVar7 = uVar6 * 2 + (uint)CARRY4(uVar5,uVar5);
  uVar2 = (uint)CARRY4(uVar16,uVar5 * 2);
  uVar4 = uVar9 + uVar7;
  uVar1 = param_2[3];
  param_1[5] = uVar16 + uVar5 * 2;
  *(ulonglong *)(param_1 + 6) =
       (ulonglong)uVar1 * (ulonglong)uVar1 +
       CONCAT44((uint)(CARRY4(uVar6,uVar6) || CARRY4(uVar6 * 2,(uint)CARRY4(uVar5,uVar5))) +
                (uint)(CARRY4(uVar9,uVar7) || CARRY4(uVar4,uVar2)),uVar4 + uVar2);
  return;
}

