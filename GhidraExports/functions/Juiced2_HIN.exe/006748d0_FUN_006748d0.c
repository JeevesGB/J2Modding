// FUN_006748d0 at 006748d0

void FUN_006748d0(int param_1,int *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  float *pfVar7;
  undefined **ppuVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_2b0;
  float local_2ac;
  undefined4 local_2a8 [170];
  
  fVar11 = 1.0;
  puVar2 = local_2a8;
  iVar4 = 0x39;
  do {
    puVar2[-2] = 0x3f800000;
    puVar2[-1] = 0x3f800000;
    *puVar2 = 0x3f800000;
    puVar2 = puVar2 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  pfVar5 = (float *)&DAT_007c77f4;
  pfVar7 = (float *)(param_1 + 0x208);
  do {
    fVar9 = *pfVar7 * 0.01;
    fVar10 = 1.0 - fVar9;
    pfVar3 = &local_2ac;
    iVar4 = 0x39;
    do {
      fVar1 = *pfVar5;
      pfVar3[-1] = (pfVar5[-1] * fVar9 + pfVar3[-1] * fVar10) * pfVar3[-1];
      *pfVar3 = (*pfVar3 * fVar10 + fVar1 * fVar9) * *pfVar3;
      pfVar3[1] = (pfVar5[1] * fVar9 + pfVar3[1] * fVar10) * pfVar3[1];
      pfVar3 = pfVar3 + 3;
      pfVar5 = pfVar5 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    pfVar7 = pfVar7 + 1;
  } while ((int)pfVar5 < 0x7c7ff8);
  uVar6 = *(undefined4 *)(*param_2 + 0x828);
  *(undefined4 *)(*param_2 + 0x82c) = uVar6;
  ppuVar8 = &PTR_DAT_00768660;
  pfVar5 = &local_2b0;
  do {
    if (((*pfVar5 != fVar11) || (pfVar5[1] != fVar11)) || (pfVar5[2] != fVar11)) {
      iVar4 = FUN_00691b60(uVar6,(undefined4 *)(*(int *)(*param_2 + 0x310) + 8),*ppuVar8);
      uVar6 = extraout_ECX;
      if (-1 < iVar4) {
        FUN_0068fc70(iVar4,(int *)pfVar5);
        fVar11 = 1.0;
        uVar6 = extraout_ECX_00;
      }
    }
    ppuVar8 = ppuVar8 + 1;
    pfVar5 = pfVar5 + 3;
  } while ((int)ppuVar8 < 0x768744);
  FUN_0068b760();
  return;
}

