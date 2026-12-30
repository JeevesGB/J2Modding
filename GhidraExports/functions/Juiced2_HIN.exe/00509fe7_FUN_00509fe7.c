// FUN_00509fe7 at 00509fe7

undefined4 FUN_00509fe7(int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  void *this;
  undefined4 extraout_ECX;
  void *this_00;
  float fVar4;
  
  iVar1 = FUN_00516b31(-1);
  iVar2 = FUN_0051b07e(iVar1);
  iVar1 = DAT_007a08e8;
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x50) = 1;
    FUN_004152a3(this,"GridPreview_BetCamera",1,0,0);
    FUN_0056a540(extraout_ECX,*(int *)(param_1 + 0x38));
    return 1;
  }
  if (iVar2 == 1) {
    iVar1 = FUN_00415416();
    if (iVar1 == 0) {
      return 1;
    }
    FUN_0040a185(0x30,0);
    FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),1,0,0);
  }
  else {
    if (iVar2 == 2) {
      iVar1 = FUN_0040a305(*(int *)(DAT_007a08e8 + 0x374));
      if (iVar1 != 0) {
        return 1;
      }
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      *(int *)(param_1 + 0x14) = *(int *)(DAT_007992a4 + 4) + -2;
      FUN_00508205(param_1,1);
      FUN_004152a3(this_00,"GridPreview_BetCamera",1,0,0);
      FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),0,0,0);
      FUN_0050a47f(param_1,*(int *)(param_1 + 0x38),1);
      pbVar3 = (byte *)(*(int *)(*(int *)(param_1 + 0x38) + 0x164) + 0x78);
      iVar1 = 6;
      do {
        *pbVar3 = *pbVar3 | 1;
        pbVar3 = pbVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return 1;
    }
    if (iVar2 != 3) {
      if (iVar2 == 4) {
        iVar1 = FUN_0040a305(*(int *)(DAT_007a08e8 + 0x374));
        if (iVar1 == 0) {
          FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),0,0,0);
          pbVar3 = (byte *)(*(int *)(*(int *)(param_1 + 0x38) + 0x164) + 0x7a);
          *pbVar3 = *pbVar3 & 0xfe;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
          *(undefined4 *)(param_1 + 0x54) = 0x3f000000;
          return 1;
        }
        return 1;
      }
      if (iVar2 == 5) {
        iVar1 = 6;
        if (*(int *)(*(int *)(param_1 + 0x38) + 0x148) == 6) {
          *(undefined4 *)(param_1 + 0x50) = 6;
          pbVar3 = (byte *)(*(int *)(*(int *)(param_1 + 0x38) + 0x164) + 0x78);
          do {
            *pbVar3 = *pbVar3 & 0xfe;
            pbVar3 = pbVar3 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
          FUN_00517f73(*(int *)(DAT_007992bc + 0x74),
                       *(int *)(*(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x18 + DAT_007992a4) + 8)
                      );
          FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"SceneDriverBettingHaggle",3,0x3f000000);
          pbVar3 = (byte *)(*(int *)(*(int *)(param_1 + 0x38) + 0x164) + 0x7a);
          *pbVar3 = *pbVar3 & 0xfe;
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0x38) + 0x164);
        if (DAT_0078f290 < *(float *)(param_1 + 0x54) || DAT_0078f290 == *(float *)(param_1 + 0x54))
        {
          pbVar3 = (byte *)(iVar1 + 0x7a);
          *pbVar3 = *pbVar3 & 0xfe;
        }
        else {
          pbVar3 = (byte *)(iVar1 + 0x7a);
          *pbVar3 = *pbVar3 | 1;
        }
        fVar4 = *(float *)(param_1 + 0x54) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
        *(float *)(param_1 + 0x54) = fVar4;
        if (0.0 <= fVar4) {
          return 1;
        }
        *(undefined4 *)(param_1 + 0x54) = 0x3f000000;
        FUN_005520a0(0,0);
        return 1;
      }
      if (iVar2 == 6) {
        *(undefined4 *)(param_1 + 0x50) = 7;
        *(undefined4 *)(param_1 + 0x14) = 3;
        FUN_00508205(param_1,1);
        FUN_0040a185(0x32,0);
        return 1;
      }
      return 0;
    }
    iVar2 = FUN_00415416();
    if (iVar2 == 0) {
      return 1;
    }
    FUN_00420333(*(int *)(iVar1 + 0x48),1,0,0);
    FUN_0040a185(0x31,0);
  }
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return 1;
}

