// FUN_00871688 at 00871688

void FUN_00871688(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = *piVar1;
  uVar3 = FUN_00871b32(param_2);
  (**(code **)(iVar2 + 0x4c))(piVar1,uVar3,param_3,param_4);
  return;
}

