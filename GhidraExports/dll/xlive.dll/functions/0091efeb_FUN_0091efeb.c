// FUN_0091efeb at 0091efeb

int __thiscall FUN_0091efeb(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != *(int *)(param_1 + 0x90)) && (*(int *)(param_1 + 0x90) = param_2, -1 < param_2)) {
    if (4 < param_2) {
      return -0x7fff0001;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x40))
                      (*(int **)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x160 + param_2 * 4));
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}

