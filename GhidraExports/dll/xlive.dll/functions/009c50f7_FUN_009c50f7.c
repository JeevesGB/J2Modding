// FUN_009c50f7 at 009c50f7

/* WARNING: Type propagation algorithm not settling */

int __fastcall FUN_009c50f7(int param_1)

{
  int iVar1;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  uint local_c [2];
  
  iVar1 = FUN_0098369f(local_10);
  if ((-1 < iVar1) && (iVar1 = FUN_009836c3(local_14), -1 < iVar1)) {
    local_c[1] = 0x100;
    iVar1 = FUN_00983777("Content-Type",param_1 + 0x51,local_c + 1);
    if (-1 < iVar1) {
      if (**(int **)(param_1 + 0x44) != 4) {
        iVar1 = FUN_009c4f96();
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_00982f15(local_c);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (local_c[0] == 0) {
          return 0;
        }
        if ((*(char *)(param_1 + 0x50) != '\0') && (*(uint *)(param_1 + 0x4c) < local_c[0])) {
          return -0x7ff8ffa9;
        }
      }
      iVar1 = FUN_00982fd1(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
      if (-1 < iVar1) {
        iVar1 = -0x7ffffff6;
      }
    }
  }
  return iVar1;
}

