// FUN_00498468 at 00498468

undefined4 * FUN_00498468(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_18 [5];
  
  param_1[1] = 0x4001;
  *param_1 = CAiSampleEvolver::vftable;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[7] = param_3 * 4 + 4 + (param_3 & 3) * 4;
  piVar4 = FUN_00571db0();
  uVar5 = FUN_0056e300(param_1[7] << 2,0x10,0,0,piVar4);
  param_1[8] = uVar5;
  local_38 = 0;
  do {
    piVar4 = FUN_004046d7(local_38);
    iVar8 = *piVar4;
    if (iVar8 == 0) break;
    FUN_0056f0c0();
    if (*(int *)(iVar8 + 0x2c) == 0) {
      FUN_0056f0d0();
      break;
    }
    piVar4 = FUN_00571db0();
    piVar6 = (int *)FUN_0056e300(0x10,0x10,0,0,piVar4);
    piVar4 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      piVar6[1] = 0;
      *piVar6 = 0;
      piVar6[2] = 0;
      piVar4 = piVar6;
    }
    FUN_0049940b(*(int *)(iVar8 + 0x2c) * 2 + 1);
    local_40 = 0;
    if (*(int *)(iVar8 + 0x2c) != 0) {
      do {
        FUN_005c1060(*(int **)(iVar8 + 8));
        FUN_006bc496();
        FUN_005c1060(*(int **)(iVar8 + 8));
        FUN_006bc496();
        local_18[1] = 0;
        local_18[0] = 0;
        local_18[2] = 0;
        FUN_0049955f();
        FUN_00499228(local_18);
        local_40 = local_40 + 1;
      } while (local_40 < *(uint *)(iVar8 + 0x2c));
    }
    iVar1 = piVar4[1];
    iVar2 = *piVar4;
    iVar8 = 0;
    local_34 = 0;
    local_40 = 0;
    if (param_3 != 0) {
      local_3c = 0;
      do {
        if ((local_34 < (uint)((iVar1 - iVar2) / 0x1c)) &&
           (*(byte *)(local_3c + 5 + *piVar4) <= local_40)) {
          if (iVar8 != 0) {
            *(char *)(iVar8 + 6) = (char)local_40 + -1;
            iVar8 = 0;
          }
          uVar7 = (uint)*(byte *)(local_3c + 6 + *piVar4);
          if (local_40 <= uVar7) {
            local_40 = uVar7;
          }
          local_34 = local_34 + 1;
          local_3c = local_3c + 0x1c;
        }
        else {
          if (iVar8 == 0) {
            local_18[1] = 0;
            local_18[0] = 0;
            local_18[2] = 0;
            FUN_0049955f();
            iVar8 = ((piVar4[1] - *piVar4) / 0x1c) * 0x1c + -0x1c + *piVar4;
            FUN_00499228(local_18);
          }
          *(char *)(iVar8 + 6) = (char)local_40;
        }
        local_40 = local_40 + 1;
      } while (local_40 < param_3);
    }
    FUN_0049882e(piVar4);
    iVar8 = param_1[4];
    if (param_1[3] == param_1[2] + iVar8 * 4) {
      uVar7 = ((uint)(iVar8 * 3) >> 1) + 1;
      if (iVar8 == 0) {
        uVar7 = 1;
      }
      FUN_00499865(uVar7);
    }
    puVar3 = (undefined4 *)param_1[3];
    param_1[3] = puVar3 + 1;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = piVar4;
    }
    FUN_0042a213();
    FUN_0056f0d0();
    local_38 = local_38 + 1;
  } while (local_38 < 2);
  if (param_2 != 0) {
    FUN_0056f0d0();
  }
  return param_1;
}

