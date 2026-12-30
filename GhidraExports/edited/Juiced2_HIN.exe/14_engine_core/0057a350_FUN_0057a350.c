// FUN_0057a350 at 0057a350

void FUN_0057a350(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint extraout_ECX;
  uint uVar6;
  int iVar7;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int iVar8;
  float *pfVar9;
  float10 fVar10;
  float fVar11;
  undefined8 uVar12;
  longlong lVar13;
  uint uVar14;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  ulonglong uStack_1e0;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  undefined8 uStack_1c0;
  int iStack_1b8;
  uint uStack_1b4;
  char acStack_1b0 [44];
  undefined1 auStack_184 [20];
  short asStack_170 [64];
  int aiStack_f0 [30];
  int aiStack_78 [30];
  
  iVar8 = *(int *)(unaff_ESI + 0x1884);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(unaff_ESI + 8) + 4))();
  uVar12 = (**(code **)(*(int *)*puVar3 + 0x28))();
  uStack_1c0 = __aulldiv((uint)uVar12,(uint)((ulonglong)uVar12 >> 0x20),0x3c,0);
  lVar13 = __allmul((uint)uStack_1c0,(int)(uStack_1c0 >> 0x20),4,0);
  fStack_1d0 = (float)(iVar8 * 200 + 0x28);
  uStack_1e8 = (uint *)0x40141480;
  piStack_1e4 = (int *)(fStack_1d0 + 508.0);
  fStack_1d4 = 61.0;
  fStack_1cc = 61.0;
  fStack_1c8 = (float)piStack_1e4;
  fStack_1c4 = fStack_1d0;
  FUN_005eba10(&fStack_1d4,0x40141480);
  uStack_1e0 = __allmul((uint)(float)uStack_1c0,(int)(uStack_1c0 >> 0x20),0x1c4,0);
  uVar5 = (uint)lVar13;
  uVar14 = (uint)((ulonglong)lVar13 >> 0x20);
  lVar13 = __aulldiv((uint)uStack_1e0,(uint)(uStack_1e0 >> 0x20),uVar5,uVar14);
  uVar6 = (uint)(lVar13 + 0x3dU >> 0x20);
  uStack_1b4 = uVar6 & 0x80000000;
  iStack_1b8 = 0;
  fStack_1d0 = fStack_1c4;
  fStack_1c8 = (float)piStack_1e4;
  fVar10 = -(float10)(longlong)(((ulonglong)uVar6 & 0x80000000) << 0x20) +
           (float10)(lVar13 + 0x3dU & 0x7fffffffffffffff);
  fStack_1d4 = (float)fVar10;
  fStack_1cc = (float)fVar10;
  uStack_1e8 = (uint *)0x40141480;
  FUN_005eba10(&fStack_1d4,0x40141480);
  lVar13 = __allmul((uint)uStack_1e0,(int)(uStack_1e0 >> 0x20),2,0);
  lVar13 = __aulldiv((uint)lVar13,(uint)((ulonglong)lVar13 >> 0x20),uVar5,uVar14);
  uStack_1e0 = lVar13 + 0x3dU & 0x7fffffffffffffff;
  fVar10 = (float10)uStack_1e0;
  uStack_1e0 = (ulonglong)((uint)(lVar13 + 0x3dU >> 0x20) & 0x80000000) << 0x20;
  uStack_1e8 = (uint *)0x40141480;
  fStack_1d0 = fStack_1c4;
  fStack_1d4 = (float)(-(float10)(longlong)uStack_1e0 + fVar10);
  fStack_1cc = (float)(-(float10)(longlong)uStack_1e0 + fVar10);
  fStack_1c8 = (float)piStack_1e4;
  FUN_005eba10(&fStack_1d4,0x40141480);
  *(int *)(unaff_ESI + 0xc58) = *(int *)(unaff_ESI + 0xc58) - *(int *)(unaff_ESI + 0xc54);
  uStack_1e8 = (uint *)(unaff_ESI + 0xc58);
  iVar8 = 0;
  *(undefined4 *)(unaff_ESI + 0xc54) = 0;
  if (0 < *(int *)(unaff_ESI + 0x187c)) {
    do {
      uVar12 = __aulldiv((uint)((ulonglong)uStack_1e8[-1] * 0x1c4),
                         (uint)((ulonglong)uStack_1e8[-1] * 0x1c4 >> 0x20),uVar5,uVar14);
      aiStack_78[iVar8] = (int)uVar12 + 0x3c;
      uVar12 = __aulldiv((uint)((ulonglong)*uStack_1e8 * 0x1c4),
                         (uint)((ulonglong)*uStack_1e8 * 0x1c4 >> 0x20),uVar5,uVar14);
      uStack_1e8 = uStack_1e8 + 0x1a;
      aiStack_f0[iVar8] = (int)uVar12 + 0x3d;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(unaff_ESI + 0x187c));
  }
  iVar8 = 0;
  if (0 < *(int *)(unaff_ESI + 0x187c)) {
    piStack_1e4 = (int *)(unaff_ESI + 0xc68);
    iVar7 = 0;
    fVar11 = fStack_1c4;
    do {
      fStack_1d4 = (float)aiStack_78[iVar8];
      if (aiStack_78[iVar8] < 0) {
        fStack_1d4 = fStack_1d4 + 4.2949673e+09;
      }
      fStack_1cc = (float)aiStack_f0[iVar8];
      fStack_1d0 = fVar11 + (float)iVar7;
      if (aiStack_f0[iVar8] < 0) {
        fStack_1cc = fStack_1cc + 4.2949673e+09;
      }
      fStack_1c8 = fVar11 + (float)iVar7 + 8.0;
      if (*piStack_1e4 != 0) {
        if ((uStack_1c0._4_4_ == 0) && ((uint)(float)uStack_1c0 < *(uint *)(unaff_ESI + 0xc58))) {
          if (*(int *)(unaff_ESI + 0x1884) == 0) {
            uStack_1e8 = (uint *)0x5aff1414;
          }
          else {
            uStack_1e8 = (uint *)0x5a0014ff;
LAB_0057a6a1:
            uStack_1e8._0_3_ = CONCAT12(0x14,(undefined2)uStack_1e8);
          }
        }
        else {
          if (*(int *)(unaff_ESI + 0x1884) != 0) {
            uStack_1e8 = (uint *)0x32001480;
            goto LAB_0057a6a1;
          }
          uStack_1e8 = (uint *)0x32801414;
        }
        FUN_005ebb90(&fStack_1d4,uStack_1e8,uStack_1e8,uStack_1e8,uStack_1e8);
        fVar11 = fStack_1c4;
      }
      piStack_1e4 = piStack_1e4 + 0x1a;
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x19;
    } while (iVar8 < *(int *)(unaff_ESI + 0x187c));
  }
  iVar8 = 0;
  iStack_1b8 = 0;
  if (0 < *(int *)(unaff_ESI + 0x187c)) {
    uStack_1e0 = uStack_1c0 & 0x7fffffffffffffff;
    fVar10 = (float10)uStack_1e0;
    uVar6 = uStack_1c0._4_4_ & 0x80000000;
    uStack_1e0 = (ulonglong)uVar6 << 0x20;
    uStack_1e8 = (uint *)0xff000000;
    uStack_1c0 = CONCAT44(uStack_1c0._4_4_,(float)(-(float10)(longlong)uStack_1e0 + fVar10));
    piStack_1e4 = (int *)0xff32ff32;
    pfVar9 = (float *)(unaff_ESI + 0xc60);
    do {
      fVar11 = (float)((int)pfVar9[-2] - (int)pfVar9[-3]);
      if ((int)pfVar9[-2] - (int)pfVar9[-3] < 0) {
        fVar11 = fVar11 + 4.2949673e+09;
      }
      fStack_1cc = *pfVar9 * 0.95 + ((fVar11 * 100.0) / (float)uStack_1c0) * 0.05;
      *pfVar9 = fStack_1cc;
      if (pfVar9[-4] <= fStack_1cc && fStack_1cc != pfVar9[-4]) {
        pfVar9[-4] = fStack_1cc;
      }
      FUN_00570730(uVar6,acStack_1b0,"  %s - % 3.1f : % 3.1f");
      pcVar4 = acStack_1b0;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      uVar6 = (int)pcVar4 - (int)(acStack_1b0 + 1);
      uVar5 = 0;
      if (uVar6 != 0) {
        do {
          asStack_170[uVar5] = (short)acStack_1b0[uVar5];
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar6);
      }
      piVar2 = *(int **)(unaff_ESI + 0xc);
      fStack_1d4 = 29.0;
      fStack_1d0 = ((float)iVar8 + fStack_1c4) - 5.0;
      uStack_1e0 = CONCAT44(uStack_1e0._4_4_,fStack_1d0);
      fStack_1d0 = fStack_1d0 - 1.0;
      asStack_170[uVar6] = 0;
      (**(code **)(*piVar2 + 0x30))(param_1,&fStack_1d4,asStack_170,uStack_1e8);
      uStack_1e8 = (uint *)DAT_0078f2a4;
      piStack_1e4 = (int *)unaff_EBP;
      (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x30))(param_1,&uStack_1e8,auStack_184,unaff_EDI,0)
      ;
      iStack_1b8 = iStack_1b8 + 1;
      pfVar9 = pfVar9 + 0x1a;
      iVar8 = iVar8 + 0x19;
      uVar6 = extraout_ECX;
    } while (iStack_1b8 < *(int *)(unaff_ESI + 0x187c));
  }
  return;
}

