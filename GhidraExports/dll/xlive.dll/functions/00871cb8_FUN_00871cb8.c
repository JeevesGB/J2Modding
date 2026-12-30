// FUN_00871cb8 at 00871cb8

void FUN_00871cb8(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = *piVar1;
  uVar5 = 0;
  uVar4 = 0;
  uVar3 = FUN_00871b32(param_2);
  (**(code **)(iVar2 + 0x5c))(piVar1,uVar3,uVar4,uVar5);
  return;
}

