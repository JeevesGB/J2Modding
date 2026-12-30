// FUN_0048687e at 0048687e

void FUN_0048687e(float param_1)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 local_28 [16];
  undefined4 local_18;
  float local_14;
  
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) != 0) {
    return;
  }
  if (*(int *)(DAT_007a08e8 + 0x3ac) != 0) {
    return;
  }
  if (*(int *)(DAT_007a08e8 + 0x41c) == 9) {
    return;
  }
  iVar3 = in_EAX[100];
  iVar1 = in_EAX[3];
  fVar7 = *(float *)(iVar1 + 0x18);
  fVar6 = 0.0;
  iVar4 = DAT_007a08e8;
  fVar8 = param_1;
  if (iVar3 == 0) {
    if (0.0 <= fVar7) goto LAB_00486bf4;
    if (((*(int *)(DAT_007a08e8 + 0x434) == 0) ||
        (iVar2 = FUN_00516b31(-1), iVar4 = extraout_EDX, *(int *)(iVar2 + 0x960) == 0)) ||
       (iVar2 = FUN_004872a5((int)in_EAX), iVar4 = extraout_EDX_00, 0 < iVar2)) {
      in_EAX[0x59] = (int)((float)in_EAX[0x59] + fVar8);
      in_EAX[0x5a] = (int)((float)in_EAX[0x5a] + fVar8);
    }
  }
  if (fVar7 < fVar6) {
    if (((float)in_EAX[0x3f] != fVar6) &&
       (fVar7 = (float)in_EAX[0x3f] - fVar8, in_EAX[0x3f] = (int)fVar7, fVar7 < fVar6)) {
      in_EAX[0x3f] = (int)fVar6;
    }
    fVar7 = (float)in_EAX[0x3b];
    in_EAX[0x3b] = (int)(fVar7 - fVar8);
    if (fVar7 - fVar8 < fVar6) {
      if ((float)in_EAX[0x3c] <= 1000.0 && (float)in_EAX[0x3c] != 1000.0) {
        if (((((*(int *)(*(int *)(iVar1 + 0x10) + 0x3c) == 1) && (iVar3 != 0)) ||
             ((iVar3 = in_EAX[0x9b], iVar3 == 1 || ((iVar3 == 6 || (iVar3 == 2)))))) ||
            ((*(int *)(iVar4 + 0x41c) == 6 && (fVar6 < *(float *)(in_EAX[6] + 0x7c))))) ||
           (fVar6 < *(float *)(iVar1 + 0x20))) {
          in_EAX[0x3e] = 0;
        }
        else if (*(int *)(in_EAX[5] + 0x98) == 2) {
          in_EAX[0x3e] = 1;
          *(undefined4 *)(iVar1 + 0x20) = 0x40a00000;
        }
      }
      in_EAX[0x3b] = 0x41200000;
      in_EAX[0x3c] = (int)fVar6;
    }
    fVar9 = (float)in_EAX[0x55] - fVar8;
    in_EAX[0x55] = (int)fVar9;
    fVar7 = fVar6;
    if ((fVar6 <= fVar9) && (fVar7 = fVar9, 10.0 < fVar9)) {
      fVar7 = 10.0;
    }
    in_EAX[0x55] = (int)fVar7;
    fVar9 = (float)in_EAX[0x56] - fVar8;
    in_EAX[0x56] = (int)fVar9;
    fVar7 = fVar6;
    if ((fVar6 <= fVar9) && (fVar7 = 10.0, fVar9 <= 10.0)) {
      fVar7 = fVar9;
    }
    in_EAX[0x56] = (int)fVar7;
    fVar8 = (float)in_EAX[0x57] - fVar8;
    in_EAX[0x57] = (int)fVar8;
    if ((fVar6 <= fVar8) && (fVar6 = 2.0, fVar8 <= 2.0)) {
      fVar6 = fVar8;
    }
    in_EAX[0x57] = (int)fVar6;
    (**(code **)(*in_EAX + 4))();
    FUN_00401148(&local_18);
    FUN_00414bc8(extraout_ECX);
    iVar3 = FUN_00418cf7(local_28);
    if (local_14 < *(float *)(iVar3 + 4) - DAT_007733b0) {
      if (*(float *)(in_EAX[3] + 0x20) <= 0.0) {
        in_EAX[0x3e] = 1;
        *(undefined4 *)(in_EAX[3] + 0x20) = 0x40a00000;
      }
      else {
        in_EAX[0x3e] = 0;
      }
    }
    if (in_EAX[0x3e] == 0) {
      iVar3 = *(int *)(in_EAX[5] + 0x1a8);
      fVar5 = FUN_0040d196(*(float *)(iVar3 + 0xe88) * *(float *)(iVar3 + 0xe88) +
                           *(float *)(iVar3 + 0xe84) * *(float *)(iVar3 + 0xe84) +
                           *(float *)(iVar3 + 0xe80) * *(float *)(iVar3 + 0xe80));
      if (fVar5 < (float10)0.5) {
        iVar3 = *(int *)(in_EAX[5] + 0x18);
        iVar3 = (uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + iVar3 + 100;
        if ((2 < *(int *)(in_EAX[5] + 0x20c)) ||
           (0.15 <= (*(float *)(iVar3 + 0x24) + *(float *)(iVar3 + 4)) * 0.0 +
                    *(float *)(iVar3 + 0x14))) {
          in_EAX[0x1a] = 0;
        }
        else {
          fVar7 = (float)in_EAX[0x1a];
          in_EAX[0x1a] = (int)(fVar7 + param_1);
          if (3.0 < fVar7 + param_1) {
            in_EAX[0x3e] = 1;
            *(undefined4 *)(in_EAX[3] + 0x20) = 0x40a00000;
          }
        }
      }
    }
  }
LAB_00486bf4:
  FUN_00486c00();
  return;
}

