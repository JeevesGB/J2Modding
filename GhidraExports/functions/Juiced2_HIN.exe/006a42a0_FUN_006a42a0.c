// FUN_006a42a0 at 006a42a0

void FUN_006a42a0(int *param_1,float *param_2)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int unaff_EDI;
  float10 fVar7;
  uint uStack_58;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_14;
  float fStack_10;
  undefined4 *puStack_4;
  
  iVar4 = (**(code **)(*(int *)*param_1 + 0x10))();
  if (iVar4 != 0) {
    pcVar2 = *(code **)(*(int *)*param_1 + 0x10);
    if (((int *)*param_1)[0x4b] == 0) {
      iVar4 = (*pcVar2)();
    }
    else {
      iVar4 = (*pcVar2)();
      iVar4 = iVar4 + -1;
    }
    fVar3 = (float)iVar4;
    uStack_58 = 0;
    if (iVar4 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    do {
      fVar1 = (float)(int)uStack_58;
      uVar6 = 0;
      if ((int)uStack_58 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fStack_48 = 1.0 - fVar1 * 0.015873017;
      pfVar5 = param_2;
      do {
        fStack_4c = (float)(int)uVar6;
        if ((int)uVar6 < 0) {
          fStack_4c = fStack_4c + 4.2949673e+09;
        }
        (**(code **)(*(int *)*param_1 + 0x14))(fStack_4c * fVar3 * 0.125,&fStack_24);
        (**(code **)(*(int *)*puStack_4 + 0x18))(uStack_58,&fStack_4c);
        fVar7 = FUN_0040d196(fStack_3c * fStack_3c + fStack_40 * fStack_40 + fStack_44 * fStack_44);
        fVar1 = (float)((float10)1 / (fVar7 + (float10)1.1920929e-07));
        fStack_40 = fStack_40 * fVar1;
        fStack_3c = fStack_3c * fVar1;
        fStack_44 = fVar1 * fStack_44;
        fStack_34 = fStack_3c * 0.0 - fStack_40;
        fStack_2c = fStack_40 * 0.0 - fStack_44 * 0.0;
        fStack_30 = fStack_44 - fStack_3c * 0.0;
        fVar7 = FUN_0040d196(fStack_2c * fStack_2c + fStack_30 * fStack_30 + fStack_34 * fStack_34);
        fVar1 = (float)((float10)1 / (fVar7 + (float10)1.1920929e-07));
        pfVar5[3] = fVar1 * fStack_34;
        pfVar5[7] = fStack_4c * 0.125;
        pfVar5[8] = fStack_48;
        pfVar5[2] = fStack_1c;
        pfVar5[1] = fStack_20;
        fStack_10 = fStack_20;
        *pfVar5 = fStack_24;
        pfVar5[4] = fStack_30 * fVar1;
        pfVar5[5] = fStack_2c * fVar1;
        pfVar5[6] = -NAN;
        fStack_14 = fStack_24;
        fVar7 = FUN_0040d196(fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24);
        if ((float10)*(float *)(unaff_EDI + 0x24) < fVar7) {
          *(float *)(unaff_EDI + 0x24) = (float)fVar7;
        }
        if (fStack_14 < *(float *)(unaff_EDI + 0x3c)) {
          *(float *)(unaff_EDI + 0x3c) = fStack_14;
        }
        if (*(float *)(unaff_EDI + 0x4c) <= fStack_14 && fStack_14 != *(float *)(unaff_EDI + 0x4c))
        {
          *(float *)(unaff_EDI + 0x4c) = fStack_14;
        }
        if (fStack_10 < *(float *)(unaff_EDI + 0x40)) {
          *(float *)(unaff_EDI + 0x40) = fStack_10;
          *(float *)(unaff_EDI + 0x44) = fStack_10;
          *(float *)(unaff_EDI + 0x50) = -0.0 - fStack_10;
          *(float *)(unaff_EDI + 0x54) = -0.0 - fStack_10;
        }
        if (*(float *)(unaff_EDI + 0x50) <= fStack_10 && fStack_10 != *(float *)(unaff_EDI + 0x50))
        {
          *(float *)(unaff_EDI + 0x50) = fStack_10;
          *(float *)(unaff_EDI + 0x54) = fStack_10;
          *(float *)(unaff_EDI + 0x40) = -0.0 - fStack_10;
          *(float *)(unaff_EDI + 0x44) = -0.0 - fStack_10;
        }
        uVar6 = uVar6 + 1;
        pfVar5 = pfVar5 + 9;
      } while (uVar6 < 9);
      uStack_58 = uStack_58 + 1;
      param_2 = param_2 + 0x51;
    } while (uStack_58 < 0x40);
  }
  return;
}

