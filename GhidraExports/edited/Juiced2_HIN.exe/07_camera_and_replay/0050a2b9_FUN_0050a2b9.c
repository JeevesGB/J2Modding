// FUN_0050a2b9 at 0050a2b9

void FUN_0050a2b9(int param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  void *this;
  int *piVar5;
  
  iVar1 = FUN_00516b31(-1);
  iVar1 = FUN_0051b07e(iVar1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x3c);
    if (iVar1 == 0) {
      iVar1 = 0;
      if (0 < *(int *)(DAT_007992a4 + 4)) {
        piVar5 = (int *)(DAT_007992a4 + 0x18);
LAB_0050a316:
        uVar2 = *(int *)(*piVar5 + 8) - *(int *)(DAT_007992b8 + 0x179c);
        if ((7 < uVar2) || (*(int *)(*(int *)(DAT_007a08e8 + 0x374) + 0x110 + uVar2 * 4) != 0))
        goto LAB_0050a338;
        *(int *)(param_1 + 0x14) = iVar1;
        FUN_00508205(param_1,1);
        FUN_004152a3(this,"GridPreview_BetCamera",1,0,0);
        FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),0,0,0);
        FUN_0050a47f(param_1,*(int *)(param_1 + 0x38),1);
        pbVar3 = (byte *)(*(int *)(*(int *)(param_1 + 0x38) + 0x164) + 0x78);
        iVar1 = 6;
        do {
          *pbVar3 = *pbVar3 | 1;
          pbVar3 = pbVar3 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        FUN_0056a540(0,*(int *)(param_1 + 0x38));
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      }
LAB_0050a3ac:
      if (*(int *)(param_1 + 0x3c) == 0) {
        *(undefined4 *)(param_1 + 600) = 0;
      }
    }
    else if (iVar1 == 1) {
      iVar1 = FUN_00415416();
      if (iVar1 != 0) {
        FUN_0040a185((*(int *)(*(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x18 + DAT_007992a4) + 8)
                     - *(int *)(DAT_007992b8 + 0x179c)) + 0x44,0);
        FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),1,0,0);
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      }
    }
    else if ((iVar1 == 2) &&
            (iVar4 = FUN_0040a305(*(int *)(DAT_007a08e8 + 0x374)), iVar1 = DAT_007a08e8, iVar4 == 0)
            ) {
      *(undefined4 *)(param_1 + 600) = 0;
      FUN_00420333(*(int *)(iVar1 + 0x48),0,0,0);
      pbVar3 = (byte *)(*(int *)(*(int *)(param_1 + 0x38) + 0x164) + 0x78);
      iVar1 = 6;
      do {
        *pbVar3 = *pbVar3 & 0xfe;
        pbVar3 = pbVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      FUN_0056a4c0(0,*(int *)(param_1 + 0x38));
      FUN_00508205(param_1,1);
    }
  }
  else {
    *(undefined4 *)(param_1 + 600) = 0;
  }
  return;
LAB_0050a338:
  iVar1 = iVar1 + 1;
  piVar5 = piVar5 + 0x20;
  if (*(int *)(DAT_007992a4 + 4) <= iVar1) goto LAB_0050a3ac;
  goto LAB_0050a316;
}

