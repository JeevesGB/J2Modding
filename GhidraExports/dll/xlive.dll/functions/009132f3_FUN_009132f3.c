// FUN_009132f3 at 009132f3

int __thiscall FUN_009132f3(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if ((*(int *)(param_1 + 0x2c) == 0) ||
     (iVar1 = FUN_00912ea8(*(int *)(param_1 + 0x2c)), -1 < iVar1)) {
    piVar2 = *(int **)(param_1 + 0xc);
    while ((piVar2 != (int *)0x0 &&
           (iVar1 = (**(code **)(*piVar2 + 4))(param_2,param_3), -1 < iVar1))) {
      piVar2 = (int *)piVar2[5];
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_00912f84();
    }
  }
  return iVar1;
}

