// FUN_00875838 at 00875838

undefined4 FUN_00875838(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_3 == (undefined4 *)0x0) goto LAB_00875894;
  local_20 = *param_3;
  local_18 = 0;
  local_1c = param_3[1];
  if (local_1c != 1) {
    if (local_1c == 2) {
LAB_0087587a:
      local_14 = param_3[2];
      local_10 = param_3[3];
      local_c = param_3[4];
      goto LAB_00875894;
    }
    if (local_1c != 3) {
      if (local_1c == 4) goto LAB_0087587a;
      if (local_1c != 5) {
        if (local_1c == 6) {
          local_14 = param_3[2];
          local_10 = param_3[3];
        }
        goto LAB_00875894;
      }
    }
  }
  local_14 = param_3[2];
LAB_00875894:
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *piVar1;
  uVar6 = -(uint)(param_4 != (undefined4 *)0x0) & (uint)&local_8;
  uVar3 = -(uint)(param_3 != (undefined4 *)0x0) & (uint)&local_20;
  uVar4 = FUN_00871b32(param_2);
  uVar4 = (**(code **)(iVar2 + 0x28))(piVar1,uVar4,uVar3,uVar6);
  if (param_4 != (undefined4 *)0x0) {
    uVar5 = FUN_00874c4a(param_1,local_8);
    *param_4 = uVar5;
  }
  return uVar4;
}

