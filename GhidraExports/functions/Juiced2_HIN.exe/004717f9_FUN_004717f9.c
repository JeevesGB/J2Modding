// FUN_004717f9 at 004717f9

void FUN_004717f9(int *param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  void *this;
  int extraout_EDX;
  float10 fVar7;
  ulonglong uVar8;
  int *piVar9;
  
  if (param_1 == *(int **)(*(int *)(DAT_007992bc + 0x2c) + 0x10)) {
    *(undefined4 *)(*(int *)(DAT_007992bc + 0x2c) + 0x18) = 1;
  }
  iVar1 = DAT_007992a8;
  param_1[3] = 0;
  iVar1 = *(int *)(iVar1 + 0x18);
  if (*(int *)(*(int *)(*(int *)(*param_1 + 0x274) + 0x10) + 4) == 1) {
    piVar4 = (int *)FUN_00516b31(-1);
    iVar6 = *piVar4;
    fVar3 = (float)param_1[0x17];
    if (param_1[0x17] < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar7 = (float10)FUN_0051b2e8(iVar6,(int)piVar4,iVar6,fVar3 + (float)piVar4[iVar6 + 0x1e3]);
    if (iVar1 == 9) {
      FUN_004f9ff8((int *)*DAT_007992b0,0x19,(int)(float)**(int **)(*param_1 + 0x274),
                   (int)(float)fVar7,(int)(float)fVar7);
    }
    FUN_00409b54();
    if (param_1 != (int *)0x0) {
      FUN_00516b31(-1);
      iVar6 = 10;
      do {
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (((*(int *)(extraout_EDX + 0x1c) != 0) && (*(int *)(extraout_EDX + 0x20) == 0)) &&
         (piVar4 = (int *)FUN_00522722(), piVar4 != (int *)0x0)) {
        piVar9 = param_1 + 6;
        uVar8 = FUN_006bc496();
        FUN_005222bd(this,piVar4,7,(uint)uVar8,piVar9);
      }
    }
    FUN_00499328();
  }
  if (50000 < (uint)param_1[0x17]) {
    FUN_004f9ff8((int *)*DAT_007992b0,0x1f,(int)(float)**(int **)(*param_1 + 0x274),0,0);
  }
  uVar2 = param_1[0x17];
  param_1[0x1f] = param_1[0x1f] + uVar2;
  uVar5 = param_1[0x1f];
  if (iVar1 == 0xf) {
    uVar5 = FUN_004f77fb();
  }
  if ((param_1[0x22] == 0) && (uVar8 = FUN_006bc496(), (uint)uVar8 < uVar5)) {
    param_1[0x15] = 1;
    param_1[0x22] = 1;
  }
  else if (uVar2 != 0) {
    param_1[0x16] = 1;
  }
  if ((uint)param_1[0x1e] < uVar2) {
    param_1[0x1e] = uVar2;
  }
  if (*(int *)(*(int *)(*(int *)(*param_1 + 0x274) + 0x10) + 4) == 1) {
    if (4999999 < uVar2) {
      FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x93);
    }
    if (19999999 < (uint)param_1[0x17]) {
      FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x94);
    }
    if (49999999 < (uint)param_1[0x17]) {
      FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x95);
    }
  }
  param_1[0x17] = 0;
  param_1[0x1a] = 500;
  return;
}

