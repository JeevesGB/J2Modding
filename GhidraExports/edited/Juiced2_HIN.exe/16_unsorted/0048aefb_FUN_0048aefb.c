// FUN_0048aefb at 0048aefb

void __fastcall FUN_0048aefb(int param_1)

{
  int *piVar1;
  float fVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar3;
  int unaff_EDI;
  ulonglong uVar4;
  
  piVar1 = FUN_00414bc8(param_1);
  iVar3 = extraout_ECX;
  if (*piVar1 != 0) {
    FUN_00418f85();
    iVar3 = extraout_ECX_00;
  }
  *(undefined4 *)(unaff_EDI + 0xec) = 0x41200000;
  FUN_004872c2(iVar3);
  if (*piVar1 != 0) {
    fVar2 = FUN_00486f3b(unaff_EDI,*(float *)(*(int *)(*piVar1 + 0x14) + 8));
    *(float *)(unaff_EDI + 0x104) = fVar2;
  }
  piVar1 = (int *)FUN_00409b80();
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    FUN_0056f0c0();
    if (*(int *)(iVar3 + 0x30) == *(int *)(unaff_EDI + 0x14)) {
      piVar1 = (int *)FUN_00409b80();
      iVar3 = *piVar1;
      uVar4 = FUN_00497e16();
      *(int *)(iVar3 + 0x20) = (int)uVar4;
    }
  }
  FUN_00499328();
  return;
}

