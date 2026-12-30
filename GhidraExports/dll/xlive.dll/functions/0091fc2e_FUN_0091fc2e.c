// FUN_0091fc2e at 0091fc2e

void __thiscall FUN_0091fc2e(int param_1,int *param_2,undefined4 param_3,float *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float local_a8 [7];
  float local_8c;
  undefined4 local_7c;
  undefined4 local_6c;
  float local_68 [7];
  undefined4 local_4c;
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1;
  piVar1 = (int *)FUN_0091d3ca(param_2);
  (**(code **)(*piVar1 + 0x28))(*(undefined4 *)(param_1 + 0x10));
  (**(code **)(*param_2 + 0x30))(0,10);
  iVar2 = (**(code **)(*param_2 + 0x14))(1);
  if (iVar2 < 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
    iVar2 = (**(code **)(*param_2 + 0x18))(2);
    if (iVar2 < 0) {
      return;
    }
    iVar2 = *param_2;
    pfVar4 = local_a8;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar4 = *param_4;
      param_4 = param_4 + 1;
      pfVar4 = pfVar4 + 1;
    }
    local_18 = local_a8[3] - 0.5;
    local_14 = local_8c - 0.5;
    local_10 = local_7c;
    local_c = 0;
    local_a8[3] = 0.0;
    local_8c = 0.0;
    local_7c = 0;
    local_6c = 0x3f800000;
    iVar2 = (**(code **)(iVar2 + 0xb0))(&local_18);
    if (iVar2 < 0) {
      return;
    }
    pfVar4 = local_a8;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x18))(1);
    if (iVar2 < 0) {
      return;
    }
    iVar2 = *param_2;
    pfVar4 = (float *)(param_1 + 0x18);
    pfVar5 = local_68;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + 1;
    }
    local_28 = local_68[3];
    local_24 = local_4c;
    local_20 = local_3c;
    local_1c = 0;
    local_68[3] = 0.0;
    local_4c = 0;
    local_3c = 0;
    local_2c = 0x3f800000;
    iVar2 = (**(code **)(iVar2 + 0xb0))(&local_28);
    if (iVar2 < 0) {
      return;
    }
    pfVar4 = local_68;
  }
  iVar2 = (**(code **)(*param_2 + 0xb4))(pfVar4);
  if (-1 < iVar2) {
    (**(code **)(*param_2 + 0x3c))(*(undefined4 *)(local_8 + 0x14));
  }
  return;
}

