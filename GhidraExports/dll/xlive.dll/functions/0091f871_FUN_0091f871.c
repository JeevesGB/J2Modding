// FUN_0091f871 at 0091f871

void __thiscall FUN_0091f871(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_58 [7];
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1;
  piVar1 = (int *)FUN_0091d3ca(param_2);
  (**(code **)(*piVar1 + 0x28))(*(undefined4 *)(param_1 + 0x10));
  (**(code **)(*param_2 + 0x30))(0,param_3);
  iVar2 = (**(code **)(*param_2 + 0x18))(1);
  if (-1 < iVar2) {
    iVar2 = *param_2;
    puVar4 = local_58;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *param_4;
      param_4 = param_4 + 1;
      puVar4 = puVar4 + 1;
    }
    local_18 = local_58[3];
    local_14 = local_3c;
    local_10 = local_2c;
    local_c = 0;
    local_58[3] = 0;
    local_3c = 0;
    local_2c = 0;
    local_1c = 0x3f800000;
    iVar2 = (**(code **)(iVar2 + 0x14))(1);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(*param_2 + 0xb0))(&local_18);
      if (-1 < iVar2) {
        iVar2 = (**(code **)(*param_2 + 0xb4))(local_58);
        if (-1 < iVar2) {
          (**(code **)(*param_2 + 0x3c))(*(undefined4 *)(local_8 + 0x14));
        }
      }
    }
  }
  return;
}

