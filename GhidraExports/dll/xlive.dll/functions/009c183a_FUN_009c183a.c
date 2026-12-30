// FUN_009c183a at 009c183a

int __thiscall FUN_009c183a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    if (*(uint *)(param_1 + 8) <= uVar2) {
      return iVar1;
    }
    iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar2 * 4) + 4))
                      (param_2,param_3,param_4);
    uVar2 = uVar2 + 1;
  } while (-1 < iVar1);
  return iVar1;
}

