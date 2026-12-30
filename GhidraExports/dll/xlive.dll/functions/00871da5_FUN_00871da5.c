// FUN_00871da5 at 00871da5

void FUN_00871da5(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = *piVar1;
  uVar3 = FUN_00871b32(param_4);
  uVar4 = FUN_00871b32(param_2);
  (**(code **)(iVar2 + 0xe4))(piVar1,uVar4,param_3,uVar3,param_5,param_6);
  return;
}

