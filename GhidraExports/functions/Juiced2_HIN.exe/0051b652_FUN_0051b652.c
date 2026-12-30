// FUN_0051b652 at 0051b652

void FUN_0051b652(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = *(int **)(DAT_007992bc + 0x30);
  param_1[3] = 0x40400000;
  FUN_0051b96d(piVar1);
  FUN_0051bab7(*(undefined4 **)(DAT_007992bc + 0x34));
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar4 = 0;
  if ('\0' < *(char *)(DAT_007992b4 + 0x18)) {
    iVar3 = 0;
    iVar5 = DAT_007992b4;
    do {
      if (0x6b < iVar3) {
        return;
      }
      if (*(int *)(DAT_007992a8 + 0x14) == 1) {
        iVar2 = FUN_004f6765(iVar4);
        iVar2 = *(int *)(*(int *)(iVar2 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
      }
      else {
        iVar2 = *(int *)(iVar5 + 0x148 + iVar3);
      }
      param_1[iVar4] = iVar2;
      if (iVar2 != 0) {
        FUN_004f1a45(iVar2,(undefined1 *)(iVar4 + 0xc),1,0);
        iVar5 = DAT_007992b4;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x24;
    } while (iVar4 < *(char *)(iVar5 + 0x18));
  }
  return;
}

