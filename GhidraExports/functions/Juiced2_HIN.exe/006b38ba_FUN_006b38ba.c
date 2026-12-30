// FUN_006b38ba at 006b38ba

void __cdecl FUN_006b38ba(int *param_1)

{
  int iVar1;
  
  if (param_1[3] != 0) {
    iVar1 = 0;
    if (0 < *param_1) {
      do {
        *(undefined4 *)(param_1[3] + iVar1 * 4) = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *param_1);
    }
    _free((void *)param_1[3]);
    param_1[3] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

