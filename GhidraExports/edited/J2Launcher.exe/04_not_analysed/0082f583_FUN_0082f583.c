// FUN_0082f583 at 0082f583

void __thiscall FUN_0082f583(int *param_1,int *param_2,int *param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint local_1c;
  uint local_18;
  int local_10;
  uint local_8;
  
  uVar17 = param_4 + 0x1f >> 5;
  FUN_0082f3d3(uVar17);
  uVar3 = 0;
  if (uVar17 != 0) {
    do {
      *(undefined4 *)(*param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar17);
  }
  local_1c = param_2[2];
  if (uVar17 < (uint)param_2[2]) {
    local_1c = uVar17;
  }
  local_18 = 0;
  if (local_1c != 0) {
    do {
      uVar2 = *(uint *)(*param_2 + local_18 * 4);
      uVar3 = 0;
      uVar10 = param_3[2] + local_18;
      if (uVar17 < param_3[2] + local_18) {
        uVar10 = uVar17;
      }
      if (local_18 < uVar10) {
        local_8 = uVar2 & 0xffff;
        uVar2 = uVar2 >> 0x10;
        local_10 = 0;
        uVar8 = local_18;
        do {
          puVar1 = (uint *)(*param_1 + uVar8 * 4);
          uVar4 = *puVar1 + uVar3;
          uVar12 = *(uint *)(local_10 + *param_3) & 0xffff;
          uVar13 = local_8 * uVar12;
          uVar5 = uVar4 + uVar13;
          uVar12 = uVar2 * uVar12;
          uVar14 = uVar12 * 0x10000;
          uVar6 = uVar5 + uVar14;
          uVar11 = *(uint *)(local_10 + *param_3) >> 0x10;
          uVar15 = uVar11 * local_8;
          uVar16 = uVar15 * 0x10000;
          uVar7 = uVar6 + uVar16;
          local_10 = local_10 + 4;
          *puVar1 = uVar7;
          uVar8 = uVar8 + 1;
          uVar3 = uVar11 * uVar2 +
                  (uint)(uVar4 < uVar3) + (uint)(uVar5 < uVar13) + (uVar12 >> 0x10) +
                  (uint)(uVar6 < uVar14) + (uVar15 >> 0x10) + (uint)(uVar7 < uVar16);
        } while (uVar8 < uVar10);
        for (; (uVar3 != 0 && (uVar8 < uVar17)); uVar8 = uVar8 + 1) {
          piVar9 = (int *)(*param_1 + uVar8 * 4);
          *piVar9 = *piVar9 + uVar3;
          uVar3 = (uint)(*(uint *)(*param_1 + uVar8 * 4) < uVar3);
        }
      }
      local_18 = local_18 + 1;
    } while (local_18 < local_1c);
  }
  if ((param_4 & 0x1f) != 0) {
    puVar1 = (uint *)(*param_1 + -4 + uVar17 * 4);
    *puVar1 = *puVar1 & (1 << (sbyte)(param_4 & 0x1f)) - 1U;
  }
  if (uVar17 != 0) {
    piVar9 = (int *)(*param_1 + -4 + uVar17 * 4);
    do {
      if (*piVar9 != 0) break;
      uVar17 = uVar17 - 1;
      piVar9 = piVar9 + -1;
    } while (uVar17 != 0);
  }
  param_1[2] = uVar17;
  return;
}

