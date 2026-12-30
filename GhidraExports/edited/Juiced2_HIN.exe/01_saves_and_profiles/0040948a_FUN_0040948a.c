// FUN_0040948a at 0040948a

void __fastcall FUN_0040948a(int param_1)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  float fVar8;
  undefined4 uVar9;
  char *pcVar10;
  int local_c;
  
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  fVar1 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  fVar8 = 0.1;
  if (fVar1 < 0.1) {
    fVar8 = fVar1;
  }
  iVar7 = *(int *)(param_1 + 0x41c);
  fVar8 = fVar8 + *(float *)(param_1 + 0x420);
  *(float *)(param_1 + 0x420) = fVar8;
  if (iVar7 != 7) {
    if (iVar7 == 9) {
      FUN_0051b525((void *)0x0,*(int **)(DAT_007992bc + 0x3c));
      return;
    }
    if (iVar7 != 10) {
      return;
    }
    FUN_0051969c((void *)0x0,*(int *)(DAT_007992bc + 0x40));
    return;
  }
  DAT_00768d98 = 1;
  uVar9 = 0;
  if (fVar8 <= 3.0) {
LAB_00409549:
    bVar5 = false;
  }
  else {
    piVar6 = (int *)FUN_00409b54();
    uVar9 = extraout_ECX;
    bVar2 = false;
    bVar3 = false;
    if (*piVar6 != 0) {
      bVar4 = true;
      bVar3 = true;
      bVar2 = true;
      FUN_00409b54();
      piVar6 = (int *)FUN_00523a94();
      uVar9 = extraout_ECX_00;
      if (0.0 < *(float *)(*piVar6 + 8)) goto LAB_00409549;
    }
    bVar4 = true;
    bVar5 = true;
  }
  if ((bVar2) && (local_c != 0)) {
    FUN_0056f0d0();
    uVar9 = extraout_ECX_01;
  }
  if (bVar3) {
    FUN_00499328();
    uVar9 = extraout_ECX_02;
  }
  if (bVar4) {
    FUN_00499328();
    uVar9 = extraout_ECX_03;
  }
  if (bVar5) {
    if ((*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) != 0) &&
       (piVar6 = (int *)FUN_0041c36f(uVar9,0), piVar6 != (int *)0x0)) {
      FUN_00419ba9(piVar6);
    }
    if (*(int *)(DAT_007a08e8 + 0x414) == 0) {
      FUN_00408e32(8);
    }
    else {
      iVar7 = FUN_004f9911("FadeLayer");
      if (iVar7 == 0) {
        FUN_00408cd6();
        FUN_0040119c();
        iVar7 = FUN_005702b0("closedown");
        if (iVar7 != 0) {
          iVar7 = FUN_004fce31();
          if (iVar7 == 0) {
            FUN_004fcd6e();
            pcVar10 = "closedown";
            uVar9 = 2;
            iVar7 = FUN_00408cd6();
            FUN_00551ae0(iVar7,uVar9,pcVar10);
          }
          else {
            FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"none",0x10,0x3f000000);
          }
        }
      }
    }
  }
  return;
}

