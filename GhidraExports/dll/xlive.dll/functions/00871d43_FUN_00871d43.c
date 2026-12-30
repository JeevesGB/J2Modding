// FUN_00871d43 at 00871d43

void FUN_00871d43(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = *piVar1;
  uVar3 = FUN_00871b32(param_3);
  uVar4 = FUN_00871b32(param_2);
  (**(code **)(iVar2 + 0xbc))(piVar1,uVar4,uVar3);
  return;
}

