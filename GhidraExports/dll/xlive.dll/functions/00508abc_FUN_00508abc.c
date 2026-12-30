// FUN_00508abc at 00508abc

undefined4 __thiscall
FUN_00508abc(int *param_1,uint *param_2,undefined4 *param_3,uint param_4,uint param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_10;
  uint local_8;
  
  uVar11 = 0;
  if (param_1[3] == 0) {
    uVar6 = 0x8000ffff;
  }
  else if ((param_2 == (uint *)0x0) || (param_5 < param_4)) {
    uVar6 = 0x80070057;
  }
  else {
    uVar10 = param_5 & 0x7fffffff;
    uVar6 = 1;
    uVar4 = param_4 & 0x7fffffff;
    local_10 = 1;
    if (((uVar4 == 0) || (uVar4 != uVar10)) || (((param_1[1] ^ uVar4) & 0x7e000000) == 0)) {
      local_8 = 0;
      param_4 = 0;
      if (uVar4 != 0) {
        uVar9 = param_1[2];
        uVar8 = uVar4;
        if (uVar9 <= uVar4) {
          uVar8 = uVar9;
        }
        uVar2 = param_1[1];
        uVar3 = uVar2;
        if ((uVar2 < uVar8) && (uVar3 = uVar9, uVar4 < uVar9)) {
          uVar3 = uVar4;
        }
        local_8 = uVar3 - uVar2 >> 5;
        param_4 = uVar3 - uVar2 & 0x1f;
      }
      uVar4 = param_1[2];
      uVar9 = param_1[5] - 1;
      param_5 = uVar4;
      if (uVar10 != 0) {
        uVar9 = uVar10;
        if (uVar4 <= uVar10) {
          uVar9 = uVar4;
        }
        uVar8 = param_1[1];
        param_5 = uVar8;
        if ((uVar8 < uVar9) && (param_5 = uVar10, uVar4 <= uVar10)) {
          param_5 = uVar4;
        }
        uVar9 = param_5 - uVar8 >> 5;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(*param_1 + 0x10));
      if ((param_1[7] != 0) && ((int)local_8 <= (int)uVar9)) {
        puVar5 = (uint *)(param_1[4] + local_8 * 4);
LAB_00508bc4:
        uVar10 = *(uint *)((param_1[3] - param_1[4]) + (int)puVar5);
        if (param_1[4] != 0) {
          uVar10 = uVar10 | *puVar5;
        }
        if (param_4 == 0) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = ~((1 << (sbyte)param_4) - 1U);
        }
        if ((uVar10 & uVar4) == 0) goto code_r0x00508be6;
        iVar7 = local_8 * 4;
        uVar11 = iVar7 + param_1[1] + param_4;
        for (uVar4 = 1 << (sbyte)param_4; (uVar10 & uVar4) == 0; uVar4 = uVar4 * 2) {
          uVar11 = uVar11 + 1;
        }
        if (uVar11 <= param_5) {
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *(undefined4 *)(param_1[6] + (uVar11 - param_1[1]) * 4);
          }
          if ((param_1[4] == 0) || (puVar5 = (uint *)(param_1[4] + iVar7), (*puVar5 & uVar4) == 0))
          {
            *(uint *)(iVar7 + param_1[3]) = *(uint *)(iVar7 + param_1[3]) & ~uVar4;
          }
          else {
            *puVar5 = *puVar5 & ~uVar4;
          }
          piVar1 = param_1 + 7;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            ResetEvent(*(HANDLE *)(*param_1 + 0xc));
          }
          uVar11 = *(uint *)(param_1[8] + (uVar11 - param_1[1]) * 4);
          local_10 = 0;
        }
      }
LAB_00508c6d:
      LeaveCriticalSection((LPCRITICAL_SECTION)(*param_1 + 0x10));
      *param_2 = uVar11;
      uVar6 = local_10;
    }
  }
  return uVar6;
code_r0x00508be6:
  param_4 = 0;
  local_8 = local_8 + 1;
  puVar5 = puVar5 + 1;
  if ((int)uVar9 < (int)local_8) goto LAB_00508c6d;
  goto LAB_00508bc4;
}

