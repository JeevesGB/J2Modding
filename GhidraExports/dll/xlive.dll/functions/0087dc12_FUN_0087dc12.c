// FUN_0087dc12 at 0087dc12

undefined4 __thiscall FUN_0087dc12(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((-1 < *param_2) && (*param_2 < (int)(uint)*(ushort *)(param_1 + 0xc))) {
    *param_3 = 1;
    if (param_2[1] == 0) {
      iVar1 = *param_2 * 200 + 8 + *(int *)(param_1 + 8);
    }
    else {
      if (param_2[1] != 1) {
        return 0;
      }
      if (*(char *)(param_1 + 0xe) == '\0') {
        iVar1 = FUN_0087d39e(*param_2 * 200 + *(int *)(param_1 + 8),0);
      }
      else {
        iVar1 = *param_2 * 200 + 0x28 + *(int *)(param_1 + 8);
      }
    }
    param_2[3] = iVar1;
  }
  return 0;
}

