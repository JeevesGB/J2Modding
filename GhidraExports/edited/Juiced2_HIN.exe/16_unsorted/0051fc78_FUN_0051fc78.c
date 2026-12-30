// FUN_0051fc78 at 0051fc78

void FUN_0051fc78(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_EDX;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  
  iVar5 = *(int *)(param_2[4] + 8);
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    iVar3 = *(int *)(param_1 + 0x6c + *param_2 * 4);
    iVar4 = *(int *)(param_1 + 0xc0 + *param_2 * 4);
  }
  else {
    iVar2 = FUN_004c3d88(iVar5);
    iVar4 = *param_2;
    iVar3 = FUN_004c4912(iVar2);
    iVar6 = *param_2;
    iVar3 = iVar3 + *(int *)(param_1 + 0x6c + iVar4 * 4);
    iVar4 = FUN_004c497c(iVar2);
    iVar4 = iVar4 + *(int *)(param_1 + 0xc0 + iVar6 * 4);
  }
  iVar6 = DAT_007a08e8;
  fVar7 = *(float *)(param_1 + 0x8c) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  *(float *)(param_1 + 0x8c) = fVar7;
  if ((*(int *)(param_1 + 0x4c + *param_2 * 4) < iVar3) && (fVar7 < 0.0)) {
    *(undefined4 *)(param_1 + 0x8c) = 0x3dcccccd;
    if ((*(int *)(iVar6 + 0x434) != 0) &&
       (piVar1 = (int *)(param_1 + 0x6c + *param_2 * 4), *piVar1 != 0)) {
      *piVar1 = *piVar1 + -1;
    }
    FUN_0051fe50(iVar5,-1);
    iVar6 = DAT_007a08e8;
    if (*(int *)(DAT_007a08e8 + 0x41c) == 6) {
      iVar3 = FUN_00516b31(-1);
      iVar6 = extraout_EDX;
      if (*(int *)(iVar3 + 0x960) != 0) {
        uVar8 = 0;
        iVar3 = 0;
        FUN_00408cd6();
        FUN_005520a0(iVar3,uVar8);
        iVar6 = DAT_007a08e8;
      }
    }
    piVar1 = (int *)(param_1 + 0x4c + *param_2 * 4);
    *piVar1 = *piVar1 + 1;
  }
  fVar7 = *(float *)(param_1 + 0xe0) - *(float *)(*(int *)(iVar6 + 4) + 0x24);
  *(float *)(param_1 + 0xe0) = fVar7;
  if ((*(int *)(param_1 + 0xa0 + *param_2 * 4) < iVar4) && (fVar7 < 0.0)) {
    *(undefined4 *)(param_1 + 0xe0) = 0x3dcccccd;
    if ((*(int *)(iVar6 + 0x434) != 0) &&
       (piVar1 = (int *)(param_1 + 0xc0 + *param_2 * 4), *piVar1 != 0)) {
      *piVar1 = *piVar1 + -1;
    }
    FUN_0051fe50(iVar5,1);
    if (*(int *)(DAT_007a08e8 + 0x41c) == 6) {
      iVar5 = FUN_00516b31(-1);
      if (*(int *)(iVar5 + 0x960) != 0) {
        uVar8 = 0;
        iVar5 = 0;
        FUN_00408cd6();
        FUN_005520a0(iVar5,uVar8);
      }
    }
    piVar1 = (int *)(param_1 + 0xa0 + *param_2 * 4);
    *piVar1 = *piVar1 + 1;
  }
  return;
}

