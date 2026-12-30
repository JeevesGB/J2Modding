// FUN_00557700 at 00557700

void FUN_00557700(void)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *unaff_ESI;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  iVar3 = unaff_ESI[0xf];
  if ((uint)unaff_ESI[0x8f] < (uint)(unaff_ESI[0x69] - unaff_ESI[0x68] >> 2)) {
    iVar9 = *(int *)(unaff_ESI[0x68] + unaff_ESI[0x8f] * 4);
  }
  else {
    iVar9 = unaff_ESI[0x70];
  }
  if (iVar9 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 8 + iVar9));
  }
  fVar11 = *(float *)(iVar3 + 0xd8) * *(float *)(iVar3 + 0xe4);
  fVar17 = *(float *)(iVar3 + 0xdc) * *(float *)(iVar3 + 0xe8);
  if ((uint)unaff_ESI[0x34] < DAT_007698c0) {
    if ((uint)unaff_ESI[0x35] < DAT_007698c0) {
      uVar4 = (uint)((uint)unaff_ESI[0x34] < (uint)unaff_ESI[0x35]);
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 1;
  }
  fVar15 = (float)unaff_ESI[uVar4 + 0x32] * fVar11 * 0.5;
  if ((uint)unaff_ESI[0x38] < DAT_007698c0) {
    if ((uint)unaff_ESI[0x39] < DAT_007698c0) {
      uVar4 = (uint)((uint)unaff_ESI[0x38] < (uint)unaff_ESI[0x39]);
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 1;
  }
  fVar16 = (float)unaff_ESI[uVar4 + 0x36] * fVar17 * 0.5;
  fVar14 = fVar15;
  fVar10 = (float10)(**(code **)(*unaff_ESI + 0x1c))();
  fVar11 = (float)(fVar10 * (float10)fVar11 + (float10)fVar15);
  fVar10 = (float10)(**(code **)(*unaff_ESI + 0x20))();
  fVar17 = (float)(fVar10 * (float10)fVar17 + (float10)fVar16);
  if ((unaff_ESI[0x55] & 0x800U) != 0) {
    fVar10 = FUN_0040101d((float)unaff_ESI[0x95]);
    fVar14 = (float)fVar10;
    fVar10 = FUN_0040100c((float)unaff_ESI[0x95]);
    fVar2 = (float)fVar10;
    fVar12 = (fVar14 - (1.0 - (float)unaff_ESI[0x77] * 2.0)) / ((float)unaff_ESI[0x77] * 2.0);
    if (fVar12 < 0.0) {
      fVar12 = 0.0;
    }
    unaff_ESI[0x93] = (int)fVar12;
    fVar13 = ((float)unaff_ESI[0x79] - (float)unaff_ESI[0x78]) * fVar14 + (float)unaff_ESI[0x78];
    *(char *)((int)unaff_ESI + 0x24b) = (char)(int)(fVar12 * 255.0);
    unaff_ESI[0x94] = (int)fVar13;
    if (fVar13 < 0.0) {
      unaff_ESI[0x94] = (int)(fVar13 * -1.0);
    }
    uVar7 = 0;
    if ((int *)unaff_ESI[0x90] != (int *)0x0) {
      (**(code **)(*(int *)unaff_ESI[0x90] + 0x28))(unaff_ESI[0x94]);
      uVar7 = extraout_ECX;
    }
    if (unaff_ESI[0x81] == 1) {
      iVar3 = unaff_ESI[0x7c];
      fVar12 = (float)iVar3;
      unaff_ESI[0x96] = (int)(fVar12 * fVar14 * fVar15 + fVar11);
      if (iVar3 == 1) {
        unaff_ESI[0x97] = (int)(fVar17 - fVar12 * fVar2 * fVar16);
      }
      else if (iVar3 == -1) {
        unaff_ESI[0x97] = (int)(fVar12 * fVar2 * fVar16 + fVar17);
      }
    }
    else if (unaff_ESI[0x81] == 0) {
      iVar3 = unaff_ESI[0x7c];
      fVar12 = (float)iVar3;
      unaff_ESI[0x97] = (int)(fVar17 - fVar12 * fVar14 * fVar16);
      if (iVar3 == 1) {
        unaff_ESI[0x96] = (int)(fVar11 - fVar12 * fVar2 * fVar15);
      }
      else if (iVar3 == -1) {
        unaff_ESI[0x96] = (int)(fVar12 * fVar2 * fVar15 + fVar11);
      }
    }
    FUN_00558080(uVar7,(int)unaff_ESI);
    iVar3 = unaff_ESI[0x10];
    if (iVar3 == 0) goto LAB_00558035;
    unaff_ESI[0x96] = (int)(*(float *)(iVar3 + 0x2c) + (float)unaff_ESI[0x96]);
    fVar11 = *(float *)(iVar3 + 0x30);
LAB_00557f41:
    unaff_ESI[0x97] = (int)(fVar11 + (float)unaff_ESI[0x97]);
    goto LAB_00558035;
  }
  fVar11 = 0.0;
  if (unaff_ESI[0x7f] == 1) {
    unaff_ESI[0x96] =
         (int)((*(float *)(iVar3 + 0xd0) * *(float *)(iVar3 + 0xe4) + (float)unaff_ESI[0x30]) *
               *(float *)(iVar3 + 0xd8) * *(float *)(iVar3 + 0xe4) + 10.0);
  }
  else {
    fVar17 = *(float *)(iVar3 + 0xe4);
    if (unaff_ESI[0x7f] == 2) {
      FUN_00548dc0((int)unaff_ESI);
      uVar4 = DAT_007698c0;
      iVar6 = iVar9 + 0x10;
      unaff_ESI[0x96] =
           (int)((fVar14 + *(float *)(iVar3 + 0xd0) * fVar17 + (float)unaff_ESI[0x30]) *
                 *(float *)(iVar3 + 0xd8) * fVar17 - 10.0);
      if (*(uint *)(iVar9 + 0x30) < uVar4) {
        if (*(uint *)(iVar9 + 0x34) < uVar4) {
          uVar5 = (uint)(*(uint *)(iVar9 + 0x30) < *(uint *)(iVar9 + 0x34));
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 1;
      }
      iVar8 = *(int *)(uVar5 * 0x10 + 4 + iVar6) - *(int *)(uVar5 * 0x10 + iVar6) >> 1;
      if ((((iVar8 != 0) && (iVar8 != 1)) && ((int *)unaff_ESI[0x90] != (int *)0x0)) &&
         ((float)unaff_ESI[0x7e] != fVar11)) {
        if (*(uint *)(iVar9 + 0x30) < uVar4) {
          if (*(uint *)(iVar9 + 0x34) < uVar4) {
            uVar4 = (uint)(*(uint *)(iVar9 + 0x30) < *(uint *)(iVar9 + 0x34));
          }
          else {
            uVar4 = 0;
          }
        }
        else {
          uVar4 = 1;
        }
        iVar6 = (**(code **)(*(int *)unaff_ESI[0x90] + 0x18))(*(undefined4 *)(uVar4 * 0x10 + iVar6))
        ;
        fVar11 = (float)iVar6;
        if (iVar6 < 0) {
          fVar11 = fVar11 + 4.2949673e+09;
        }
        unaff_ESI[0x96] = (int)((float)unaff_ESI[0x96] - fVar11);
      }
      iVar6 = (unaff_ESI[0x69] - unaff_ESI[0x68] >> 2) * unaff_ESI[0x80];
      fVar11 = (float)iVar6;
      if (iVar6 < 0) {
        fVar11 = fVar11 + 4.2949673e+09;
      }
      unaff_ESI[0x96] = (int)((float)unaff_ESI[0x96] - fVar11);
    }
    else {
      FUN_00548dc0((int)unaff_ESI);
      uVar4 = DAT_007698c0;
      iVar6 = iVar9 + 0x10;
      unaff_ESI[0x96] =
           (int)((fVar14 * 0.5 + (float)unaff_ESI[0x30]) * *(float *)(iVar3 + 0xd8) * fVar17 +
                *(float *)(iVar3 + 0xd0) * fVar17);
      if (*(uint *)(iVar9 + 0x30) < uVar4) {
        if (*(uint *)(iVar9 + 0x34) < uVar4) {
          uVar5 = (uint)(*(uint *)(iVar9 + 0x30) < *(uint *)(iVar9 + 0x34));
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 1;
      }
      iVar8 = *(int *)(uVar5 * 0x10 + 4 + iVar6) - *(int *)(uVar5 * 0x10 + iVar6) >> 1;
      if (((iVar8 != 0) && (iVar8 != 1)) &&
         (((int *)unaff_ESI[0x90] != (int *)0x0 && ((float)unaff_ESI[0x7e] != fVar11)))) {
        if (*(uint *)(iVar9 + 0x30) < uVar4) {
          if (*(uint *)(iVar9 + 0x34) < uVar4) {
            uVar4 = (uint)(*(uint *)(iVar9 + 0x30) < *(uint *)(iVar9 + 0x34));
          }
          else {
            uVar4 = 0;
          }
        }
        else {
          uVar4 = 1;
        }
        iVar6 = (**(code **)(*(int *)unaff_ESI[0x90] + 0x18))(*(undefined4 *)(uVar4 * 0x10 + iVar6))
        ;
        fVar11 = (float)iVar6;
        if (iVar6 < 0) {
          fVar11 = fVar11 + 4.2949673e+09;
        }
        unaff_ESI[0x96] = (int)((float)unaff_ESI[0x96] - fVar11 * 0.5);
      }
    }
  }
  fVar11 = (float)unaff_ESI[0x31];
  fVar17 = *(float *)(iVar3 + 0xe8);
  fVar15 = fVar17;
  FUN_00542ae0((int)unaff_ESI);
  uVar4 = unaff_ESI[0x55];
  unaff_ESI[0x97] =
       (int)((fVar15 * 0.5 + fVar11) * fVar17 * *(float *)(iVar3 + 0xdc) +
            fVar17 * *(float *)(iVar3 + 0xd4));
  if ((uVar4 & 0x4000000) != 0) {
    unaff_ESI[0x7d] = (int)(float)unaff_ESI[0x71];
  }
  if (unaff_ESI[0x81] == 1) {
    if ((uVar4 & 0x40) == 0) {
      fVar17 = *(float *)(iVar3 + 0xe8);
      fVar16 = ((float)unaff_ESI[0x73] + DAT_0078f298) * *(float *)(iVar3 + 0xdc) * fVar17;
      fVar15 = (float)unaff_ESI[0x8d];
      if (unaff_ESI[0x8d] < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      fVar11 = (fVar17 * *(float *)(iVar3 + 0xd4) + *(float *)(iVar3 + 0xdc) * fVar17 * fVar11) -
               fVar15 * fVar16;
      unaff_ESI[0x97] = (int)fVar11;
      if ((uVar4 & 0x40000) != 0) {
        unaff_ESI[0x97] = (int)(fVar11 - ((float)unaff_ESI[0x7d] - (float)unaff_ESI[0x71]) * fVar16)
        ;
      }
      fVar11 = (float)unaff_ESI[0x8f];
      if (unaff_ESI[0x8f] < 0) {
        fVar11 = fVar11 + 4.2949673e+09;
      }
      unaff_ESI[0x97] =
           (int)(fVar16 * 0.5 + fVar11 * ((float)unaff_ESI[0x74] + fVar16) + (float)unaff_ESI[0x97])
      ;
      goto LAB_00558035;
    }
    iVar6 = unaff_ESI[0x8f];
    fVar11 = (float)iVar6;
    if (iVar6 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    unaff_ESI[0x97] =
         (int)(((float)unaff_ESI[0x73] * *(float *)(iVar3 + 0xdc) * *(float *)(iVar3 + 0xe8) + 2.0)
               * (fVar11 - (float)unaff_ESI[0x7d]) + (float)unaff_ESI[0x97]);
    if (iVar6 == unaff_ESI[0x71]) goto LAB_00558035;
    fVar11 = (float)unaff_ESI[0x82] + (float)unaff_ESI[0x96];
  }
  else {
    if ((uVar4 & 0x40) != 0) {
      fVar11 = (float)unaff_ESI[0x7e];
      if ((fVar11 == 0.0) ||
         (fVar11 <= (float)unaff_ESI[0x73] * *(float *)(iVar3 + 0xd8) * *(float *)(iVar3 + 0xe4))) {
        iVar6 = unaff_ESI[0x8f];
        fVar17 = ((float)unaff_ESI[0x74] + (float)unaff_ESI[0x73]) * *(float *)(iVar3 + 0xd8) *
                 *(float *)(iVar3 + 0xe4);
        fVar11 = (float)iVar6;
        if (iVar6 < 0) {
          fVar11 = fVar11 + 4.2949673e+09;
        }
        fVar11 = fVar11 - (float)unaff_ESI[0x7d];
      }
      else {
        iVar6 = unaff_ESI[0x8f];
        fVar17 = (float)iVar6;
        if (iVar6 < 0) {
          fVar17 = fVar17 + 4.2949673e+09;
        }
        fVar17 = fVar17 - (float)unaff_ESI[0x7d];
        fVar11 = fVar11 * 1.2;
      }
      unaff_ESI[0x96] = (int)(fVar11 * fVar17 + (float)unaff_ESI[0x96]);
      if (iVar6 == unaff_ESI[0x71]) goto LAB_00558035;
      fVar11 = (float)unaff_ESI[0x82];
      goto LAB_00557f41;
    }
    if (unaff_ESI[0x7f] == 0) {
      iVar6 = unaff_ESI[0x69] - unaff_ESI[0x68] >> 2;
      fVar11 = (float)iVar6;
      if (iVar6 < 0) {
        fVar11 = fVar11 + 4.2949673e+09;
      }
      fVar11 = fVar11 * 0.5;
LAB_00557faf:
      unaff_ESI[0x96] =
           (int)((float)unaff_ESI[0x96] -
                fVar11 * (float)unaff_ESI[0x73] * *(float *)(iVar3 + 0xd8) *
                *(float *)(iVar3 + 0xe4));
    }
    else if (unaff_ESI[0x7f] == 2) {
      iVar6 = unaff_ESI[0x69] - unaff_ESI[0x68] >> 2;
      fVar11 = (float)iVar6;
      if (iVar6 < 0) {
        fVar11 = fVar11 + 4.2949673e+09;
      }
      goto LAB_00557faf;
    }
    fVar11 = (float)unaff_ESI[0x8f];
    if (unaff_ESI[0x8f] < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    fVar11 = fVar11 * *(float *)(iVar3 + 0xd8) * (float)unaff_ESI[0x73] * *(float *)(iVar3 + 0xe4) +
             (float)unaff_ESI[0x96];
    unaff_ESI[0x96] = (int)fVar11;
    fVar11 = (float)unaff_ESI[0x73] * 0.5 * *(float *)(iVar3 + 0xd8) * *(float *)(iVar3 + 0xe4) +
             fVar11;
  }
  unaff_ESI[0x96] = (int)fVar11;
LAB_00558035:
  if (iVar9 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

