// FUN_0062b1d0 at 0062b1d0

/* WARNING: Removing unreachable block (ram,0x0062b4bf) */
/* WARNING: Removing unreachable block (ram,0x0062b34f) */
/* WARNING: Removing unreachable block (ram,0x0062b38d) */
/* WARNING: Removing unreachable block (ram,0x0062b503) */

void FUN_0062b1d0(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  code *pcVar6;
  float10 fVar7;
  int *in_EAX;
  uint uVar8;
  undefined4 extraout_ECX;
  uint uVar9;
  int extraout_EDX;
  float10 fVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  
  if (in_EAX[0x77] != 0) {
    if (*(float *)(in_EAX[0x54] + 0xd8) == 0.0) {
      return;
    }
    in_EAX[0x77] = 0;
  }
  if (*(float *)(in_EAX[0x54] + 0xd8) == 0.0) {
    in_EAX[0x77] = 1;
  }
  if ((in_EAX[0x76] == 0) ||
     ((float)in_EAX[100] + (float)in_EAX[99] < *(float *)(in_EAX[0x52] + 0x14c))) {
    in_EAX[0x76] = 0;
  }
  if (in_EAX[0x76] == 0) {
    if (in_EAX[0x62] != 0) {
      FUN_0062b170(in_EAX);
      (**(code **)(*in_EAX + 0x34))();
      FUN_0062b170(in_EAX);
      (**(code **)(*in_EAX + 0x2c))();
    }
    in_EAX[0x62] = 0;
    return;
  }
  pfVar1 = (float *)(in_EAX + 0x5a);
  in_EAX[0x5e] = in_EAX[0x5a];
  in_EAX[0x5f] = in_EAX[0x5b];
  in_EAX[0x60] = in_EAX[0x5c];
  FUN_00432078();
  fVar13 = (float)in_EAX[0x5c] - (float)in_EAX[0x60];
  in_EAX[0x5b] = (int)((float)in_EAX[0x5b] - (float)in_EAX[0x57]);
  fVar11 = *pfVar1 - (float)in_EAX[0x5e];
  fVar10 = FUN_0040d196(fVar13 * fVar13 + fVar11 * fVar11);
  fVar7 = (float10)1;
  uVar8 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
  fVar4 = (float)(fVar7 / (fVar10 + (float10)1.1920929e-07));
  fVar11 = fVar4 * fVar11;
  fVar13 = ((float)in_EAX[0x59] - (float)(uVar8 >> 0x10 & 0x7fff) * 3.0517578e-05) * fVar13 * fVar4;
  uVar8 = uVar8 * 0x343fd + 0x269ec3;
  in_EAX[0x66] = in_EAX[0x5b];
  fVar4 = ((float)in_EAX[0x59] - (float)(uVar8 >> 0x10 & 0x7fff) * 3.0517578e-05) * fVar11;
  in_EAX[0x65] = (int)(*pfVar1 + fVar13);
  in_EAX[0x67] = (int)((float)in_EAX[0x5c] + (-0.0 - fVar4));
  in_EAX[0x6a] = in_EAX[0x5b];
  in_EAX[0x69] = (int)(*pfVar1 + (-0.0 - fVar13));
  in_EAX[0x6b] = (int)((float)in_EAX[0x5c] + fVar4);
  iVar5 = in_EAX[0x52];
  in_EAX[0x6d] = *(int *)(iVar5 + 0xd0);
  in_EAX[0x6e] = *(int *)(iVar5 + 0xd4);
  in_EAX[0x6f] = *(int *)(iVar5 + 0xd8);
  in_EAX[0x70] = *(int *)(iVar5 + 0xdc);
  iVar5 = in_EAX[0x52];
  in_EAX[0x71] = *(int *)(iVar5 + 0xd0);
  in_EAX[0x72] = *(int *)(iVar5 + 0xd4);
  in_EAX[0x73] = *(int *)(iVar5 + 0xd8);
  in_EAX[0x74] = *(int *)(iVar5 + 0xdc);
  if (in_EAX[0x62] == 0) {
    in_EAX[100] = 0;
    in_EAX[99] = 0;
  }
  uVar8 = uVar8 * 0x343fd + 0x269ec3;
  uVar9 = uVar8 >> 0x10 & 0x7fff;
  DAT_0076b4a8 = uVar8 * 0x343fd + 0x269ec3;
  uVar8 = DAT_0076b4a8 >> 0x10;
  in_EAX[0x70] = (int)(float)((fVar7 - (float10)uVar9 * (float10)9.155274e-06) *
                             (float10)(float)in_EAX[99]);
  in_EAX[0x74] = (int)(float)((fVar7 - (float10)(uVar8 & 0x7fff) * (float10)9.155274e-06) *
                             (float10)(float)in_EAX[100]);
  if (in_EAX[0x62] == 0) {
    dVar12 = (double)fVar11;
    FUN_006d357a(0,uVar9);
    pcVar6 = *(code **)(*in_EAX + 0x30);
    in_EAX[0x58] = (int)(float)dVar12;
    (*pcVar6)();
    FUN_0062b170(in_EAX);
    (**(code **)(*in_EAX + 0x2c))();
  }
  else {
    (**(code **)(*in_EAX + 0x2c))();
    fVar4 = *pfVar1;
    fVar13 = (float)in_EAX[0x5e];
    fVar2 = (float)in_EAX[0x5c];
    fVar3 = (float)in_EAX[0x60];
    dVar12 = (double)fVar11;
    FUN_006d357a(extraout_ECX,extraout_EDX);
    if ((ABS((float)in_EAX[0x58] - (float)dVar12) <= DAT_00795630) &&
       ((fVar4 - fVar13) * (fVar4 - fVar13) + (fVar2 - fVar3) * (fVar2 - fVar3) <= 10000.0))
    goto LAB_0062b5f7;
    in_EAX[0x58] = (int)(float)dVar12;
  }
  FUN_0062b170(in_EAX);
  (**(code **)(*in_EAX + 0x2c))();
LAB_0062b5f7:
  in_EAX[0x62] = 1;
  return;
}

