// FUN_0051b525 at 0051b525

void __thiscall FUN_0051b525(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  void *extraout_ECX;
  int iVar3;
  float fVar4;
  
  if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x1c) != 0) {
    FUN_00517708(0);
    this = extraout_ECX;
  }
  FUN_0051ba47(this,*(int **)(DAT_007992bc + 0x30));
  piVar1 = *(int **)(DAT_007992bc + 0x34);
  if (*piVar1 != 0) {
    if (**(int **)(DAT_007992bc + 0x5c) != 0) {
      FUN_0051bb63();
    }
    if (piVar1[1] != 0) {
      FUN_004f1cb2();
      uVar2 = FUN_004f1d55();
      if (uVar2 != 0) {
        FUN_0051bb89();
      }
    }
  }
  if ((float)param_1[3] <= 0.0) {
    iVar3 = 0;
    do {
      if (param_1[iVar3] != 0) {
        FUN_004f1cb2();
        uVar2 = FUN_004f1d55();
        if (uVar2 != 0) {
          FUN_0051b8d9();
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    if (*(int *)(*param_1 + 0x18) == 0x18) {
      iVar3 = FUN_00415416();
      if (iVar3 != 0) {
        FUN_0051cf54("FinalPose",0);
      }
    }
  }
  else if (((*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x814) == 0) &&
           (**(int **)(DAT_007992bc + 0x5c) == 0)) &&
          (*(int *)(*(int *)(DAT_007992bc + 0x60) + 0xb10) == 0)) {
    fVar4 = (float)param_1[3] - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    param_1[3] = (int)fVar4;
    if (fVar4 <= 0.0) {
      FUN_0051b85e();
    }
  }
  else {
    param_1[3] = 0x3f800000;
  }
  return;
}

