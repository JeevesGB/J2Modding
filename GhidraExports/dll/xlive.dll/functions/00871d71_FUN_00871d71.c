// FUN_00871d71 at 00871d71

void FUN_00871d71(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = *piVar1;
  uVar3 = FUN_00871b32(param_2);
  (**(code **)(iVar2 + 0xc0))(piVar1,uVar3,param_3,param_4,param_5,param_6,param_7);
  return;
}

