// FUN_009134be at 009134be

int __thiscall FUN_009134be(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if ((*(int *)(param_1 + 0x2c) == 0) ||
     (iVar1 = FUN_00912ea8(*(int *)(param_1 + 0x2c)), -1 < iVar1)) {
    piVar2 = *(int **)(param_1 + 0xc);
    while ((piVar2 != (int *)0x0 && (iVar1 = (**(code **)(*piVar2 + 0x10))(param_2), -1 < iVar1))) {
      piVar2 = (int *)piVar2[5];
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_00912f84();
    }
  }
  return iVar1;
}

