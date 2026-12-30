// FUN_00608380 at 00608380

undefined4 FUN_00608380(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((uint)(param_2 + param_4) < 0x30) {
    return 0;
  }
  if (DAT_007a0df8 != 0) {
    FUN_004320d2();
  }
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 8);
  uVar2 = (**(code **)(*piVar1 + 0x178))(piVar1,param_2,param_3,param_4);
  return uVar2;
}

