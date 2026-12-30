// FUN_0091b760 at 0091b760

short * __thiscall FUN_0091b760(int param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  ushort *puVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  uint local_c;
  short *local_8;
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x20);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = param_1;
  }
  local_10 = param_1;
  psVar3 = (short *)FUN_0091a3eb(param_2);
  local_8 = psVar3;
  if (psVar3 != (short *)0x0) {
    if ((*(int *)(psVar3 + 0xc) == 0) && ((char)psVar3[0xe] == '\0')) {
      iVar4 = FUN_0091b44c(psVar3);
      if (iVar4 < 0) {
        return (short *)0x0;
      }
    }
    else if ((*(int *)(psVar3 + 0x10) == 0) && ((char)psVar3[0xe] == '\x01')) {
      puVar1 = (ushort *)(psVar3 + 0x19);
      iVar4 = FUN_00919d87(param_1,param_2,puVar1,psVar3 + 0x1a,psVar3 + 0x16,psVar3 + 0x10,
                           psVar3 + 0x1c);
      if (iVar4 < 0) {
        FUN_0091aec4(param_2);
        local_8 = (short *)0x0;
        goto LAB_0091b804;
      }
      psVar3[4] = 0;
      psVar3[5] = 0;
      psVar3[6] = 0;
      psVar3[7] = 0;
      *(float *)(psVar3 + 8) = (float)*puVar1;
      *(float *)(psVar3 + 10) = (float)(ushort)psVar3[0x1a];
      local_c = (uint)*puVar1;
      *(float *)(psVar3 + 2) = (float)local_c;
      psVar3[1] = *puVar1;
      psVar3[0x17] = 0;
      psVar3[0x18] = 0;
      iVar4 = (**(code **)(**(int **)(psVar3 + 0x10) + 0x14))
                        (*(int **)(psVar3 + 0x10),0,&local_18,&local_14);
      if (iVar4 < 0) {
        FUN_0091aec4(param_2);
        psVar3 = (short *)0x0;
        local_8 = (short *)0x0;
      }
      else {
        *(float *)(psVar3 + 0x12) = local_18;
        *(float *)(psVar3 + 0x14) = local_14;
      }
    }
    if (psVar3 != (short *)0x0) {
      return psVar3;
    }
  }
LAB_0091b804:
  sVar2 = (short)param_2;
  if (sVar2 == -2) {
    local_34 = 0.0;
    local_3c = 2.0;
    local_38 = -*(float *)(param_1 + 4) / 10.0;
    local_44 = 1.0;
    local_40 = local_38 - *(float *)(param_1 + 4) / 14.0;
  }
  else {
    iVar4 = (**(code **)(*DAT_00ab5d54 + 0x18))
                      (DAT_00ab5d54,*(undefined4 *)(param_1 + 0x24),param_2,&local_44);
    if (iVar4 < 0) {
      return (short *)0x0;
    }
    if ((iVar4 == 1) && (sVar2 != -1)) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        return (short *)0x0;
      }
      psVar3 = (short *)FUN_0091b760(param_2,param_3,param_4);
      return psVar3;
    }
  }
  local_20 = local_44;
  local_1c = *(float *)(param_1 + 0xe4) - local_38;
  local_18 = local_3c;
  local_14 = *(float *)(param_1 + 0xe4) - local_40;
  param_4 = (int *)(local_3c - local_44);
  if ((float)param_4 == 0.0) {
    param_4 = (int *)local_34;
  }
  FUN_0091ace5(&local_8);
  psVar3 = local_8;
  if (local_8 != (short *)0x0) {
    *local_8 = sVar2;
    *(int **)(local_8 + 2) = param_4;
    FUN_00918a19(local_34);
    sVar2 = FUN_0055efc2();
    psVar3[1] = sVar2;
    *(float *)(psVar3 + 4) = local_20;
    *(float *)(psVar3 + 6) = local_1c;
    *(float *)(psVar3 + 8) = local_18;
    *(float *)(psVar3 + 10) = local_14;
    FUN_00918a19(param_4);
    sVar2 = FUN_0055efc2();
    psVar3[0x19] = sVar2;
    psVar3[0x1a] = *(short *)(local_10 + 0x38) + -4;
    for (piVar5 = (int *)(local_10 + 0x4c + (param_2 & 0x1f) * 4); *piVar5 != 0;
        piVar5 = (int *)(*piVar5 + 0x48)) {
    }
    *piVar5 = (int)psVar3;
    iVar4 = FUN_0091b44c(psVar3);
    if (-1 < iVar4) {
      return psVar3;
    }
  }
  return (short *)0x0;
}

