// FUN_0076602c at 0076602c

void FUN_0076602c(int *param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar2 = 0;
    if (0 < *param_1) {
      do {
        iVar1 = *(int *)(param_1[1] + iVar2 * 4);
        if (iVar1 != 0) {
          (*param_2)(iVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *param_1);
    }
    FUN_00765e5c(param_1);
  }
  return;
}

