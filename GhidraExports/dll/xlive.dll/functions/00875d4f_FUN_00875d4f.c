// FUN_00875d4f at 00875d4f

undefined4 FUN_00875d4f(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_8;
  
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *piVar1;
  uVar3 = -(uint)(param_4 != (undefined4 *)0x0) & (uint)&local_8;
  uVar4 = FUN_00871b32(param_2);
  uVar4 = (**(code **)(iVar2 + 0x1c))(piVar1,uVar4,param_3,uVar3);
  uVar5 = 0;
  if (param_4 != (undefined4 *)0x0) {
    if (local_8 != 0) {
      uVar5 = FUN_00874aae(param_1,local_8);
    }
    *param_4 = uVar5;
  }
  return uVar4;
}

