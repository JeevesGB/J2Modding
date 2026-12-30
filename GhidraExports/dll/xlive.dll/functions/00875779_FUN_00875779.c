// FUN_00875779 at 00875779

undefined4 FUN_00875779(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_3 != (undefined4 *)0x0) {
    local_1c = *param_3;
    local_18 = param_3[1];
    switch(local_18) {
    case 1:
    case 7:
      local_14 = param_3[2];
      local_10 = param_3[3];
      break;
    case 2:
    case 4:
    case 6:
      local_14 = param_3[2];
      break;
    case 3:
    case 5:
    case 8:
      local_14 = param_3[2];
      local_10 = param_3[3];
      local_c = param_3[4];
    }
  }
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *piVar1;
  uVar6 = -(uint)(param_4 != (undefined4 *)0x0) & (uint)&local_8;
  uVar3 = -(uint)(param_3 != (undefined4 *)0x0) & (uint)&local_1c;
  uVar4 = FUN_00871b32(param_2);
  uVar4 = (**(code **)(iVar2 + 0x24))(piVar1,uVar4,uVar3,uVar6);
  if (param_4 != (undefined4 *)0x0) {
    uVar5 = FUN_00874bc9(param_1,local_8);
    *param_4 = uVar5;
  }
  return uVar4;
}

