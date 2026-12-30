// FUN_00471556 at 00471556

void FUN_00471556(float param_1)

{
  uint uVar1;
  int iVar2;
  int *unaff_ESI;
  ulonglong uVar3;
  
  if (*(int *)(DAT_007992a8 + 0x18) == 9) {
    FUN_004717f9(unaff_ESI);
  }
  if (1.0 < (float)unaff_ESI[0x26] || (float)unaff_ESI[0x26] == 1.0) {
    if (param_1 == 0.0) {
      if (200 < (uint)unaff_ESI[0x17]) {
        unaff_ESI[0x14] = 1;
      }
      unaff_ESI[0x20] = unaff_ESI[0x20] + unaff_ESI[0x17];
      iVar2 = 0;
      unaff_ESI[4] = 1;
      unaff_ESI[0x1a] = 500;
      unaff_ESI[0xe] = 0;
      unaff_ESI[6] = 0;
      unaff_ESI[0x1b] = 0;
      unaff_ESI[0x1c] = 0;
      unaff_ESI[7] = 0;
      unaff_ESI[10] = 0;
    }
    else {
      if (param_1 == 1.0) {
        return;
      }
      if (50000 < (uint)unaff_ESI[0x17]) {
        FUN_004f9ff8((int *)*DAT_007992b0,0x20,(int)(float)**(int **)(*unaff_ESI + 0x274),0,0);
      }
      uVar1 = unaff_ESI[0x17];
      if (200 < uVar1) {
        unaff_ESI[0x14] = 1;
      }
      unaff_ESI[0xe] = 0;
      unaff_ESI[6] = 0;
      uVar3 = FUN_006bc496();
      iVar2 = (int)uVar3;
      unaff_ESI[0x1b] = 0;
      unaff_ESI[0x20] = unaff_ESI[0x20] + (uVar1 - iVar2);
      unaff_ESI[0x1c] = 0;
    }
    unaff_ESI[0x17] = iVar2;
    iVar2 = DAT_007992bc;
    unaff_ESI[0x12] = 1;
    unaff_ESI[0x26] = 0;
    if (unaff_ESI == *(int **)(*(int *)(iVar2 + 0x2c) + 0x10)) {
      *(undefined4 *)(*(int *)(iVar2 + 0x2c) + 0x14) = 1;
    }
    unaff_ESI[5] = 1;
  }
  return;
}

