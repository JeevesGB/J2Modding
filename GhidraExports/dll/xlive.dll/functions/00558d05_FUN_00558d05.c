// FUN_00558d05 at 00558d05

void FUN_00558d05(void)

{
  int iVar1;
  
  for (iVar1 = DAT_00a71380; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x48)) {
    if (*(int *)(iVar1 + 0x14) == 2) {
      FUN_005383e9(iVar1 + 0x18,1);
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  DAT_00a713a8 = 0;
  return;
}

