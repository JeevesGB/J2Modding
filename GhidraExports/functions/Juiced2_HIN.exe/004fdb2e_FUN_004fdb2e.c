// FUN_004fdb2e at 004fdb2e

int FUN_004fdb2e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x270) + 0x17c);
  iVar5 = iVar1 + -1;
  iVar2 = FUN_004f6235(DAT_007992a4,0);
  iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0x2c) + 0x270) + 0x17c) + -1;
  *(undefined4 *)(unaff_ESI + 0xbd8) = 0;
  *(undefined4 *)(unaff_ESI + 0xbdc) = 0;
  *(undefined4 *)(unaff_ESI + 0xbe0) = 0;
  iVar2 = iVar5;
  if (iVar3 < iVar5) {
    iVar2 = iVar1 + -2;
  }
  iVar2 = (int)*(char *)(iVar2 + 0xbc0 + unaff_ESI);
  if (*(int *)(*(int *)(DAT_007992bc + 0x38) + 0x14) != 0) {
    iVar4 = FUN_00517e8a(*(int *)(DAT_007992bc + 0x38));
    if (iVar4 == *(int *)(*(int *)(param_1 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8) {
      iVar2 = FUN_004f6235(DAT_007992a4,0);
      iVar2 = *(int *)(*(int *)(*(int *)(iVar2 + 0x2c) + 0x270) + 0x17c) + -3;
    }
  }
  iVar4 = FUN_004f6235(DAT_007992a4,0);
  if (*(int *)(param_1 + 4) == *(int *)(iVar4 + 4)) {
    iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x270) + 0x10) + 4);
    if (iVar4 == 0) {
      iVar2 = 0;
      *(undefined4 *)(unaff_ESI + 0xbd8) = 1;
    }
    if (iVar4 == 1) {
      if (iVar5 < iVar3) {
        *(undefined4 *)(unaff_ESI + 0xbe0) = 1;
        iVar2 = iVar1 + -2;
        goto LAB_004fdc47;
      }
      iVar2 = 0;
      *(undefined4 *)(unaff_ESI + 0xbd8) = 1;
    }
    if (iVar4 == 2) {
      if (iVar5 < iVar3) {
        *(undefined4 *)(unaff_ESI + 0xbdc) = 1;
        iVar2 = iVar3;
      }
      else {
        iVar2 = 0;
        *(undefined4 *)(unaff_ESI + 0xbd8) = 1;
      }
    }
  }
LAB_004fdc47:
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else if (*(int *)((int)DAT_007992a4 + 4) < iVar2) {
    iVar2 = *(int *)((int)DAT_007992a4 + 4);
  }
  return iVar2;
}

