// FUN_008719b2 at 008719b2

void FUN_008719b2(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = *piVar1;
  uVar3 = FUN_00871b32(param_2);
  (**(code **)(iVar2 + 0xd8))(piVar1,uVar3);
  return;
}

