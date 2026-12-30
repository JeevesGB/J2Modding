// FUN_00949845 at 00949845

void FUN_00949845(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    piVar1 = (int *)(*(int *)(param_1 + 0x20) + 0x24);
    do {
      if (*(int *)(param_1 + 0x34) < *piVar1) {
        *(int *)(param_1 + 0x34) = *piVar1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 0x11;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  return;
}

