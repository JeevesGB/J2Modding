// FUN_008974f3 at 008974f3

int __thiscall FUN_008974f3(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 & 1) != 0) {
    if (param_2 == *(int *)(param_1 + 100)) {
      iVar1 = FUN_00939cff(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x74));
      return iVar1;
    }
    if (param_2 == param_1 + 0x40) {
      *(undefined4 *)(param_1 + 0x28) = 1;
    }
    else if (param_2 == param_1 + 0x80) {
      *(undefined4 *)(param_1 + 0x34) = 1;
    }
    if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x34) != 0)) {
      iVar1 = FUN_00897249();
      if (iVar1 < 0) {
        return iVar1;
      }
      if (*(size_t *)(param_1 + 0x6c) == 0) {
        iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),1);
      }
      else {
        qsort(*(void **)(param_1 + 0x68),*(size_t *)(param_1 + 0x6c),4,FUN_00896d45);
        iVar1 = FUN_008b71ee(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),0,1);
      }
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),0);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_00938c35(*(undefined4 *)(param_1 + -0x408),1);
      return iVar1;
    }
  }
  return 0;
}

