// FUN_00608890 at 00608890

void FUN_00608890(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar1 = 0;
    do {
      FUN_0060acc0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x18));
  }
  return;
}

