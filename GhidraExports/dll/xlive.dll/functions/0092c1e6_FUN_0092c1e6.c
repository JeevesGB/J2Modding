// FUN_0092c1e6 at 0092c1e6

int FUN_0092c1e6(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_30 [28];
  int local_14;
  int local_10 [2];
  uint local_8;
  
  piVar1 = (int *)(**(code **)(*param_2 + 8))(param_2);
  uVar4 = 0;
  *param_3 = 0;
  param_2 = (int *)0x0;
  local_8 = (**(code **)(*piVar1 + 0x34))(piVar1);
  if (local_8 != 0) {
    do {
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,uVar4,local_30);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = *piVar1;
      uVar3 = FUN_0094b454();
      iVar2 = (**(code **)(iVar2 + 0x4c))(piVar1,uVar4,local_10,0,uVar3 | 0x10);
      if (iVar2 < 0) {
        return iVar2;
      }
      param_2 = (int *)((int)param_2 + local_14 * local_10[0]);
      iVar2 = (**(code **)(*piVar1 + 0x50))(piVar1,uVar4);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_8);
  }
  *param_3 = (int)param_2;
  return 0;
}

