// FUN_0091f0a1 at 0091f0a1

int __thiscall FUN_0091f0a1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14c) == 0) {
    iVar2 = -0x7fff0001;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x14c);
    iVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,param_2,param_4);
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

