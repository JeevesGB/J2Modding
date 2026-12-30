// FUN_00524342 at 00524342

void FUN_00524342(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  float fVar3;
  undefined4 uVar4;
  
  fVar3 = *(float *)(param_1 + 8) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  *(float *)(param_1 + 8) = fVar3;
  if (((fVar3 <= 0.0) &&
      (iVar1 = *(int *)(DAT_007992bc + 0x50), *(undefined4 *)(param_1 + 8) = 0,
      *(float *)(iVar1 + 0x17c) <= 0.0)) && (iVar1 = FUN_0040182e(), iVar1 == 0)) {
    iVar1 = FUN_004f9911("dnaFadeLayer");
    if (iVar1 == 0) {
      if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) & 0xfffffffcU) == 0) {
        return;
      }
      piVar2 = (int *)FUN_0052425b(extraout_ECX,param_1);
      (**(code **)(*piVar2 + 4))();
      (**(code **)(*piVar2 + 8))(1);
      uVar4 = 0x3f800000;
    }
    else {
      uVar4 = 0x3f000000;
    }
    *(undefined4 *)(param_1 + 8) = uVar4;
  }
  return;
}

