// FUN_0048ddaf at 0048ddaf

void FUN_0048ddaf(float param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = DAT_007992b0;
  if (*(int *)(DAT_007a08e8 + 0x41c) == 6) {
    fVar1 = *(float *)(DAT_007992b0 + 0x3c);
    fVar3 = fVar1 - param_1;
    iVar2 = (int)fVar3;
    *(float *)(DAT_007992b0 + 0x3c) = fVar3;
    if ((iVar2 < 0xb) && (iVar2 != (int)fVar1)) {
      uVar5 = 0;
      iVar4 = 0;
      FUN_00408cff();
      FUN_005520a0(iVar4,uVar5);
      iVar4 = DAT_007992b0;
    }
    if (*(float *)(iVar4 + 0x3c) <= 0.0) {
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      iVar4 = 0;
      if (0 < *(int *)(DAT_007992a4 + 4)) {
        iVar2 = 0;
        do {
          FUN_004f6fc5(DAT_007992b4,(int *)(iVar2 + 8 + DAT_007992a4),0,0);
          iVar4 = iVar4 + 1;
          iVar2 = iVar2 + 0x80;
        } while (iVar4 < *(int *)(DAT_007992a4 + 4));
      }
    }
  }
  return;
}

