// FUN_0091f02e at 0091f02e

int __thiscall FUN_0091f02e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x9c) == 0) {
    if (*(int *)(param_1 + 0xb4) == 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x54))
                        (*(int **)(param_1 + 0x14c),param_3,param_4,param_2,0);
      if (((iVar1 == -0x7789f798) && (*(int *)(*(int *)(param_1 + 0x148) + 0x1c) != 0)) &&
         (iVar2 = FUN_0092c156(), iVar2 != 0)) {
        FUN_0092c2df();
      }
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7fff0001;
  }
  return iVar1;
}

