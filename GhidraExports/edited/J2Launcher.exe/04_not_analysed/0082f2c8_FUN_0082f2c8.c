// FUN_0082f2c8 at 0082f2c8

undefined4 __thiscall FUN_0082f2c8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 3;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))();
    if (param_3 % iVar1 == 0) {
      if (0 < param_3) {
        do {
          (**(code **)(**(int **)(param_1 + 4) + 0xc))(param_2 + iVar2,param_4 + iVar2);
          iVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))();
          iVar2 = iVar2 + iVar1;
        } while (iVar2 < param_3);
      }
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
  }
  return uVar3;
}

