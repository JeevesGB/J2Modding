// FUN_004f1feb at 004f1feb

int FUN_004f1feb(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    piVar2 = (int *)(DAT_007992a4 + 0x18);
    do {
      if (*(int *)(*piVar2 + 8) * 0x78 + 4 + DAT_007992b8 == param_1) {
        return iVar1 * 0x80 + 8 + DAT_007992a4;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x20;
    } while (iVar1 < *(int *)(DAT_007992a4 + 4));
  }
  return 0;
}

