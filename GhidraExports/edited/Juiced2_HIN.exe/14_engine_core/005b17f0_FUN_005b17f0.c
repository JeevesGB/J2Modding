// FUN_005b17f0 at 005b17f0

void FUN_005b17f0(void)

{
  code *pcVar1;
  longlong lVar2;
  int *in_EAX;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  LONG LVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 unaff_EDI;
  uint uVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined2 uVar22;
  uint uStack_a8;
  int iStack_a0;
  float fStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_80;
  int *piStack_74;
  longlong lStack_70;
  float fStack_68;
  float fStack_60;
  float fStack_58;
  float fStack_50;
  
  iVar11 = 0;
  if (in_EAX[6] != 0) {
    if (0 < in_EAX[4] * in_EAX[5]) {
      do {
        iVar6 = *(int *)(in_EAX[6] + iVar11 * 8);
        piVar4 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
        uVar3 = InterlockedDecrement(piVar4 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
        iVar6 = *(int *)(in_EAX[6] + 4 + iVar11 * 8);
        piVar4 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
        uVar3 = InterlockedDecrement(piVar4 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < in_EAX[4] * in_EAX[5]);
    }
    FUN_0056e3b0(in_EAX[6]);
  }
  uVar3 = in_EAX[1] - *in_EAX >> 2;
  if (uVar3 < 2) {
    in_EAX[6] = 0;
    in_EAX[5] = 0;
    in_EAX[4] = 0;
    return;
  }
  fVar20 = 3.4028235e+38;
  in_EAX[8] = 0x7f7fffff;
  in_EAX[7] = 0x7f7fffff;
  in_EAX[10] = -0x800001;
  in_EAX[9] = -0x800001;
  fStack_9c = 3.4028235e+38;
  if (uVar3 != 0) {
    uStack_a8 = 1;
    iStack_a0 = 0;
    uStack_90 = uVar3;
    do {
      iVar11 = *(int *)(iStack_a0 + *in_EAX);
      fVar19 = *(float *)((uint)(*(uint *)(iVar11 + 0xc4) < *(uint *)(iVar11 + 200)) * 0x30 + 0x70 +
                         iVar11);
      lStack_70 = CONCAT44(lStack_70._4_4_,fVar19);
      fStack_68 = *(float *)((uint)(*(uint *)(iVar11 + 0xc4) < *(uint *)(iVar11 + 200)) * 0x30 +
                             0x90 + iVar11);
      if (fVar19 < (float)in_EAX[7]) {
        in_EAX[7] = (int)fVar19;
      }
      if ((float)in_EAX[9] <= fVar19 && fVar19 != (float)in_EAX[9]) {
        in_EAX[9] = (int)fVar19;
      }
      if (fStack_68 < (float)in_EAX[8]) {
        in_EAX[8] = (int)fStack_68;
      }
      if ((float)in_EAX[10] <= fStack_68 && fStack_68 != (float)in_EAX[10]) {
        in_EAX[10] = (int)fStack_68;
      }
      uVar13 = uStack_a8;
      if (uStack_a8 < uVar3) {
        while( true ) {
          iVar11 = *(int *)(*in_EAX + uVar13 * 4);
          fVar19 = *(float *)((uint)(*(uint *)(iVar11 + 0xc4) < *(uint *)(iVar11 + 200)) * 0x30 +
                              0x70 + iVar11) - fVar19;
          fVar20 = *(float *)((uint)(*(uint *)(iVar11 + 0xc4) < *(uint *)(iVar11 + 200)) * 0x30 +
                              0x90 + iVar11) - fStack_68;
          fVar18 = FUN_0040d196(fVar19 * fVar19 + fVar20 * fVar20);
          if (fVar18 < (float10)fStack_9c) {
            fStack_9c = (float)fVar18;
          }
          fVar20 = fStack_9c;
          if (uVar3 <= uVar13 + 1) break;
          uVar13 = uVar13 + 1;
          fVar19 = (float)(int *)lStack_70;
        }
      }
      iStack_a0 = iStack_a0 + 4;
      uStack_a8 = uStack_a8 + 1;
      uStack_90 = uStack_90 - 1;
    } while (uStack_90 != 0);
    if (fVar20 < 2000.0) {
      fVar20 = 2000.0;
    }
  }
  fVar20 = 1.0 / (fVar20 * 0.5);
  lStack_70._0_4_ = (int *)(longlong)ROUND(((float)in_EAX[9] - (float)in_EAX[7]) * fVar20);
  in_EAX[4] = (int)(int *)lStack_70;
  lStack_70 = (longlong)ROUND(((float)in_EAX[10] - (float)in_EAX[8]) * fVar20);
  in_EAX[5] = (int)(int *)lStack_70;
  piVar4 = FUN_00571db0();
  lVar2 = (ulonglong)(uint)(in_EAX[4] * in_EAX[5]) * 8;
  iVar11 = FUN_0056e300(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0x10,0,0,piVar4)
  ;
  bVar16 = DAT_007a0b9c != 0;
  in_EAX[6] = iVar11;
  if (bVar16) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar5 = FUN_0057c460();
  if (bVar16) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  lVar2 = (ulonglong)(uint)(in_EAX[4] * in_EAX[5]) * 4;
  iVar11 = FUN_0056e300(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0x10,0,0,puVar5)
  ;
  bVar16 = DAT_007a0b9c != 0;
  if (bVar16) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar5 = FUN_0057c460();
  if (bVar16) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  lVar2 = (ulonglong)(uint)(in_EAX[4] * in_EAX[5]) * 4;
  iVar6 = FUN_0056e300(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0x10,0,0,puVar5);
  uVar22 = (undefined2)unaff_EDI;
  iVar12 = 0;
  if (0 < in_EAX[5]) {
    do {
      iVar14 = 0;
      if (0 < in_EAX[4]) {
        do {
          *(undefined4 *)(in_EAX[6] + (in_EAX[4] * iVar12 + iVar14) * 8) = *(undefined4 *)*in_EAX;
          *(undefined4 *)(in_EAX[6] + 4 + (in_EAX[4] * iVar12 + iVar14) * 8) =
               *(undefined4 *)(*in_EAX + 4);
          InterlockedIncrement
                    ((LONG *)(*(int *)(*(int *)(*(int *)*in_EAX + 4) + 4) + 8 + *(int *)*in_EAX));
          InterlockedIncrement
                    ((LONG *)(*(int *)(*(int *)(*(int *)(*in_EAX + 4) + 4) + 4) + 8 +
                             *(int *)(*in_EAX + 4)));
          *(undefined4 *)(iVar11 + (in_EAX[4] * iVar12 + iVar14) * 4) = 0x7f7fffff;
          iVar10 = in_EAX[4] * iVar12 + iVar14;
          iVar14 = iVar14 + 1;
          *(undefined4 *)(iVar6 + iVar10 * 4) = 0x7f7fffff;
        } while (iVar14 < in_EAX[4]);
      }
      uVar22 = (undefined2)unaff_EDI;
      iVar12 = iVar12 + 1;
    } while (iVar12 < in_EAX[5]);
  }
  fVar18 = FUN_006beb70((double)(fVar20 * DAT_007733b0),uVar22);
  uStack_a8 = 0;
  lStack_70 = (longlong)ROUND(fVar18);
  uVar13 = (uint)(int *)lStack_70;
  if (uVar3 != 0) {
    do {
      iVar12 = *(int *)(*in_EAX + uStack_a8 * 4);
      uStack_94 = in_EAX[4];
      fStack_60 = *(float *)((uint)(*(uint *)(iVar12 + 0xc4) < *(uint *)(iVar12 + 200)) * 0x30 +
                             0x70 + iVar12);
      fStack_58 = *(float *)((uint)(*(uint *)(iVar12 + 0xc4) < *(uint *)(iVar12 + 200)) * 0x30 +
                             0x90 + iVar12);
      uVar7 = in_EAX[5];
      uStack_80 = (uint)(longlong)
                        ROUND(((float)(int)uStack_94 * (fStack_60 - (float)in_EAX[7])) /
                              ((float)in_EAX[9] - (float)in_EAX[7]) - 0.5);
      uVar15 = uStack_80;
      uStack_80 = (uint)(longlong)
                        ROUND(((float)(int)uVar7 * (fStack_58 - (float)in_EAX[8])) /
                              ((float)in_EAX[10] - (float)in_EAX[8]) - 0.5);
      if (uVar13 < uVar15) {
        uStack_8c = uVar15 - uVar13;
      }
      else {
        uStack_8c = 0;
      }
      if (uVar13 < uStack_80) {
        uStack_98 = uStack_80 - uVar13;
      }
      else {
        uStack_98 = 0;
      }
      if (uVar15 < uStack_94 - uVar13) {
        uStack_94 = uVar15 + 1 + uVar13;
      }
      if (uStack_80 < uVar7 - uVar13) {
        uVar7 = uStack_80 + 1 + uVar13;
      }
      for (; uStack_98 < uVar7; uStack_98 = uStack_98 + 1) {
        if (uStack_8c < uStack_94) {
          fVar20 = (float)(int)uStack_98;
          if ((int)uStack_98 < 0) {
            fVar20 = fVar20 + 4.2949673e+09;
          }
          uVar15 = uStack_8c;
          do {
            fVar19 = (float)(int)uVar15;
            if ((int)uVar15 < 0) {
              fVar19 = fVar19 + 4.2949673e+09;
            }
            fVar21 = fStack_58 -
                     ((((float)in_EAX[10] - (float)in_EAX[8]) * (fVar20 + 0.5)) / (float)in_EAX[5] +
                     (float)in_EAX[8]);
            fStack_50 = (float)in_EAX[7] +
                        (((float)in_EAX[9] - (float)in_EAX[7]) * (fVar19 + 0.5)) / (float)in_EAX[4];
            fVar18 = FUN_0040d196(fVar21 * fVar21 +
                                  (fStack_60 - fStack_50) * (fStack_60 - fStack_50));
            fVar19 = (float)fVar18;
            iVar12 = in_EAX[4] * uStack_98 + uVar15;
            if (fVar18 < (float10)*(float *)(iVar6 + iVar12 * 4)) {
              fVar21 = *(float *)(iVar11 + iVar12 * 4);
              if (fVar21 <= fVar19) {
                if (*(int *)(in_EAX[6] + 4 + iVar12 * 8) != 0) {
                  iVar12 = *(int *)(in_EAX[6] + 4 + iVar12 * 8);
                  piVar4 = (int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12);
                  uVar8 = InterlockedDecrement(piVar4 + 1);
                  if ((uVar8 & 0x3fff) == 0) {
                    if (0x4000 < (uVar8 & 0x7ffc000)) {
                      (**(code **)(*piVar4 + 0xc))();
                    }
                    LVar9 = InterlockedExchangeAdd(piVar4 + 1,-0x4000);
                    if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
                      pcVar1 = *(code **)(*piVar4 + 8);
                      piVar4[1] = -0x2f2f2f30;
                      (*pcVar1)();
                    }
                  }
                }
                *(float *)(iVar6 + (in_EAX[4] * uStack_98 + uVar15) * 4) = fVar19;
                *(undefined4 *)(in_EAX[6] + 4 + (in_EAX[4] * uStack_98 + uVar15) * 8) =
                     *(undefined4 *)(*in_EAX + uStack_a8 * 4);
              }
              else {
                *(float *)(iVar6 + iVar12 * 4) = fVar21;
                iVar12 = in_EAX[4] * uStack_98 + uVar15;
                if (*(int *)(in_EAX[6] + 4 + iVar12 * 8) != 0) {
                  iVar12 = *(int *)(in_EAX[6] + 4 + iVar12 * 8);
                  piVar4 = (int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12);
                  uVar8 = InterlockedDecrement(piVar4 + 1);
                  if ((uVar8 & 0x3fff) == 0) {
                    if (0x4000 < (uVar8 & 0x7ffc000)) {
                      (**(code **)(*piVar4 + 0xc))();
                    }
                    LVar9 = InterlockedExchangeAdd(piVar4 + 1,-0x4000);
                    if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
                      pcVar1 = *(code **)(*piVar4 + 8);
                      piVar4[1] = -0x2f2f2f30;
                      (*pcVar1)();
                    }
                  }
                }
                puVar5 = (undefined4 *)(in_EAX[6] + (in_EAX[4] * uStack_98 + uVar15) * 8);
                puVar5[1] = *puVar5;
                *(float *)(iVar11 + (in_EAX[4] * uStack_98 + uVar15) * 4) = fVar19;
                *(undefined4 *)(in_EAX[6] + (in_EAX[4] * uStack_98 + uVar15) * 8) =
                     *(undefined4 *)(*in_EAX + uStack_a8 * 4);
              }
              iVar12 = *(int *)(*in_EAX + uStack_a8 * 4);
              InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 8 + iVar12));
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < uStack_94);
        }
      }
      uStack_a8 = uStack_a8 + 1;
    } while (uStack_a8 < uVar3);
  }
  bVar16 = DAT_007a0b9c != 0;
  if (bVar16) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (iVar11 != 0) {
    bVar17 = DAT_007a0b9c != 0;
    if (bVar17) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar5 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar5,(int *)&piStack_74,iVar11);
    if (bVar17) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*piStack_74 + 0x30))();
    FUN_00574ba0();
  }
  if (bVar16) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  bVar16 = DAT_007a0b9c != 0;
  if (bVar16) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (iVar6 == 0) {
    if (bVar16) {
      LeaveCriticalSection(DAT_007abfa0);
      return;
    }
  }
  else {
    bVar17 = DAT_007a0b9c != 0;
    if (bVar17) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar5 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar5,(int *)&lStack_70,iVar6);
    if (bVar17) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*(int *)lStack_70 + 0x30))();
    FUN_00574ba0();
    if (bVar16) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  return;
}

