// FUN_005af390 at 005af390

void FUN_005af390(int param_1,float param_2)

{
  float *_Dst;
  int *piVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  void *pvVar9;
  int *in_EAX;
  uint uVar10;
  int iVar11;
  void *extraout_ECX;
  void *extraout_ECX_00;
  undefined8 *unaff_ESI;
  float10 fVar12;
  float fVar13;
  double dVar14;
  float local_7c;
  float local_78;
  float local_64;
  float fStack_60;
  float local_5c;
  float fStack_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  
  local_7c = *(float *)(param_1 + 500 +
                       (uint)(*(uint *)(param_1 + 0x1fc) < *(uint *)(param_1 + 0x200)) * 4);
  local_78 = *(float *)(param_1 + 0x1e4 +
                       (uint)(*(uint *)(param_1 + 0x1ec) < *(uint *)(param_1 + 0x1f0)) * 4);
  iVar8 = *in_EAX;
  if (iVar8 != *(int *)(unaff_ESI + 0x16)) {
    if (iVar8 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
    }
    iVar8 = *(int *)(unaff_ESI + 0x16);
    *(int *)(unaff_ESI + 0x16) = *in_EAX;
    if (iVar8 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
      uVar10 = InterlockedDecrement(piVar1 + 1);
      if ((uVar10 & 0x3fff) == 0) {
        if (0x4000 < (uVar10 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  *(float *)((int)unaff_ESI + 0xb4) = local_78;
  *(float *)(unaff_ESI + 0x17) = local_7c;
  iVar8 = param_1 + 100;
  iVar11 = (uint)(*(uint *)(param_1 + 0xc4) < *(uint *)(param_1 + 200)) * 0x30;
  uVar3 = *(undefined8 *)(iVar11 + 8 + iVar8);
  uVar4 = *(undefined8 *)(iVar11 + 0x10 + iVar8);
  uVar5 = *(undefined8 *)(iVar11 + 0x18 + iVar8);
  local_54 = (float)uVar4;
  uVar6 = *(undefined8 *)(iVar11 + iVar8 + 0x20);
  local_64 = (float)*(undefined8 *)(iVar11 + iVar8);
  uVar7 = *(undefined8 *)(iVar11 + iVar8 + 0x28);
  fStack_44 = (float)uVar6;
  fStack_50 = (float)((ulonglong)uVar4 >> 0x20);
  local_5c = (float)uVar3;
  fStack_60 = (float)((ulonglong)*(undefined8 *)(iVar11 + iVar8) >> 0x20);
  fStack_4c = (float)uVar5;
  fStack_40 = (float)((ulonglong)uVar6 >> 0x20);
  fStack_3c = (float)uVar7;
  fStack_38 = (float)((ulonglong)uVar7 >> 0x20);
  fStack_48 = (float)((ulonglong)uVar5 >> 0x20);
  fStack_58 = (float)((ulonglong)uVar3 >> 0x20);
  *unaff_ESI = CONCAT44(local_54,local_64);
  unaff_ESI[1] = CONCAT44(-0.0 - (fStack_38 * fStack_44 + fStack_48 * local_54 +
                                 fStack_58 * local_64),fStack_44);
  unaff_ESI[2] = CONCAT44(fStack_50,fStack_60);
  unaff_ESI[3] = CONCAT44(-0.0 - (fStack_38 * fStack_40 + fStack_48 * fStack_50 +
                                 fStack_58 * fStack_60),fStack_40);
  unaff_ESI[4] = CONCAT44(fStack_4c,local_5c);
  _Dst = (float *)(unaff_ESI + 6);
  unaff_ESI[5] = CONCAT44(-0.0 - (fStack_38 * fStack_3c + fStack_48 * fStack_4c +
                                 fStack_58 * local_5c),fStack_3c);
  _memset(_Dst,0,0x40);
  if ((*(uint *)(param_1 + 0x158) & 2) != 0) {
    if (local_78 <= *(float *)(param_1 + 0x15c)) {
      local_78 = *(float *)(param_1 + 0x15c);
    }
    if (*(float *)(param_1 + 0x160) <= local_7c) {
      local_7c = *(float *)(param_1 + 0x160);
    }
  }
  if ((*(uint *)(param_1 + 0x158) & 1) == 0) {
    dVar14 = (double)(*(float *)(param_1 + 0x128 +
                                (uint)(*(uint *)(param_1 + 0x130) < *(uint *)(param_1 + 0x134)) * 4)
                     * 0.5);
    FUN_006d2635(extraout_ECX);
    *_Dst = 1.0 / (float)dVar14;
    dVar14 = (double)(*(float *)(param_1 + 0x138 +
                                (uint)(*(void **)(param_1 + 0x140) < *(void **)(param_1 + 0x144)) *
                                4) * 0.5);
    FUN_006d2635(*(void **)(param_1 + 0x140));
    *(float *)((int)unaff_ESI + 0x44) = 1.0 / (float)dVar14;
    fVar13 = 1.0 / (local_7c - local_78);
    *(float *)(unaff_ESI + 0xb) = 1.0 - fVar13 * local_7c;
    *(float *)((int)unaff_ESI + 0x5c) = fVar13 * local_78 * local_7c;
    *(undefined4 *)(unaff_ESI + 0xd) = 0x3f800000;
  }
  else {
    *_Dst = 1.0 / *(float *)(param_1 + 0x128 +
                            (uint)(*(uint *)(param_1 + 0x130) < *(uint *)(param_1 + 0x134)) * 4);
    *(float *)((int)unaff_ESI + 0x44) =
         1.0 / *(float *)(param_1 + 0x138 +
                         (uint)(*(uint *)(param_1 + 0x140) < *(uint *)(param_1 + 0x144)) * 4);
    *(float *)(unaff_ESI + 0xb) = 1.0 / local_7c;
    *(float *)((int)unaff_ESI + 0x5c) = -0.0 - (1.0 / local_7c) * local_78;
    *(undefined4 *)((int)unaff_ESI + 0x6c) = 0x3f800000;
  }
  iVar8 = *(int *)(param_1 + 0x148 +
                  (uint)(*(uint *)(param_1 + 0x150) < *(uint *)(param_1 + 0x154)) * 4);
  if (iVar8 == 1) {
    *(float *)((int)unaff_ESI + 0x44) = *_Dst * param_2;
  }
  else if (iVar8 == 2) {
    *_Dst = *(float *)((int)unaff_ESI + 0x44) / param_2;
  }
  else if (iVar8 == 3) {
    fVar12 = FUN_0040d196(*(float *)((int)unaff_ESI + 0x44) * *_Dst * param_2);
    *(float *)((int)unaff_ESI + 0x44) = (float)fVar12;
    *_Dst = (float)(fVar12 / (float10)param_2);
  }
  FUN_005a92c0(unaff_ESI,(float *)(unaff_ESI + 0xe));
  *(float *)(unaff_ESI + 0x24) = local_64;
  *(float *)((int)unaff_ESI + 0x124) = local_54;
  *(float *)(unaff_ESI + 0x25) = fStack_44;
  *(float *)(unaff_ESI + 0x26) = fStack_60;
  *(float *)((int)unaff_ESI + 0x134) = fStack_50;
  *(float *)(unaff_ESI + 0x27) = fStack_40;
  *(float *)(unaff_ESI + 0x28) = local_5c;
  *(float *)((int)unaff_ESI + 0x144) = fStack_4c;
  *(float *)(unaff_ESI + 0x29) = fStack_3c;
  *(float *)(unaff_ESI + 0x2a) = fStack_58;
  *(float *)((int)unaff_ESI + 0x154) = fStack_48;
  *(float *)(unaff_ESI + 0x2b) = fStack_38;
  *(float *)(unaff_ESI + 0x2c) =
       *(float *)(unaff_ESI + 0x29) * *(float *)(unaff_ESI + 0x2b) +
       *(float *)((int)unaff_ESI + 0x144) * *(float *)((int)unaff_ESI + 0x154) +
       *(float *)(unaff_ESI + 0x2a) * *(float *)(unaff_ESI + 0x28);
  if ((*(byte *)(param_1 + 0x158) & 1) == 0) {
    fVar13 = *(float *)((int)unaff_ESI + 0x44);
    fVar2 = *_Dst;
    *(float *)((int)unaff_ESI + 0xe4) =
         *(float *)((int)unaff_ESI + 0x134) * fVar13 + *(float *)((int)unaff_ESI + 0x144) * -1.0;
    *(float *)(unaff_ESI + 0x1c) =
         *(float *)(unaff_ESI + 0x26) * fVar13 + *(float *)(unaff_ESI + 0x28) * -1.0;
    *(float *)(unaff_ESI + 0x1d) =
         *(float *)(unaff_ESI + 0x27) * fVar13 + *(float *)(unaff_ESI + 0x29) * -1.0;
    fVar13 = -0.0 - fVar13;
    *(float *)((int)unaff_ESI + 0xf4) =
         *(float *)((int)unaff_ESI + 0x134) * fVar13 + *(float *)((int)unaff_ESI + 0x144) * -1.0;
    *(float *)(unaff_ESI + 0x1e) =
         *(float *)(unaff_ESI + 0x26) * fVar13 + *(float *)(unaff_ESI + 0x28) * -1.0;
    *(float *)(unaff_ESI + 0x1f) =
         *(float *)(unaff_ESI + 0x27) * fVar13 + *(float *)(unaff_ESI + 0x29) * -1.0;
    fVar13 = -0.0 - fVar2;
    *(float *)(unaff_ESI + 0x18) =
         *(float *)(unaff_ESI + 0x24) * fVar13 + *(float *)(unaff_ESI + 0x28) * -1.0;
    *(float *)((int)unaff_ESI + 0xc4) =
         *(float *)((int)unaff_ESI + 0x124) * fVar13 + *(float *)((int)unaff_ESI + 0x144) * -1.0;
    *(float *)(unaff_ESI + 0x19) =
         *(float *)(unaff_ESI + 0x25) * fVar13 + *(float *)(unaff_ESI + 0x29) * -1.0;
    *(float *)(unaff_ESI + 0x1a) =
         *(float *)(unaff_ESI + 0x24) * fVar2 + *(float *)(unaff_ESI + 0x28) * -1.0;
    *(float *)((int)unaff_ESI + 0xd4) =
         *(float *)((int)unaff_ESI + 0x124) * fVar2 + *(float *)((int)unaff_ESI + 0x144) * -1.0;
    *(float *)(unaff_ESI + 0x1b) =
         *(float *)(unaff_ESI + 0x25) * fVar2 + *(float *)(unaff_ESI + 0x29) * -1.0;
    fVar12 = FUN_0040d196(*(float *)(unaff_ESI + 0x1c) * *(float *)(unaff_ESI + 0x1c) +
                          *(float *)((int)unaff_ESI + 0xe4) * *(float *)((int)unaff_ESI + 0xe4) +
                          *(float *)(unaff_ESI + 0x1d) * *(float *)(unaff_ESI + 0x1d));
    fVar12 = (float10)1 / (fVar12 + (float10)1.1920929e-07);
    *(float *)(unaff_ESI + 0x1c) = (float)(fVar12 * (float10)*(float *)(unaff_ESI + 0x1c));
    *(float *)((int)unaff_ESI + 0xe4) = (float)(fVar12 * (float10)*(float *)((int)unaff_ESI + 0xe4))
    ;
    *(float *)(unaff_ESI + 0x1d) = (float)(fVar12 * (float10)*(float *)(unaff_ESI + 0x1d));
    fVar12 = FUN_0040d196(*(float *)(unaff_ESI + 0x1e) * *(float *)(unaff_ESI + 0x1e) +
                          *(float *)((int)unaff_ESI + 0xf4) * *(float *)((int)unaff_ESI + 0xf4) +
                          *(float *)(unaff_ESI + 0x1f) * *(float *)(unaff_ESI + 0x1f));
    fVar12 = (float10)1 / (fVar12 + (float10)1.1920929e-07);
    *(float *)(unaff_ESI + 0x1e) = (float)((float10)*(float *)(unaff_ESI + 0x1e) * fVar12);
    *(float *)((int)unaff_ESI + 0xf4) = (float)((float10)*(float *)((int)unaff_ESI + 0xf4) * fVar12)
    ;
    *(float *)(unaff_ESI + 0x1f) = (float)(fVar12 * (float10)*(float *)(unaff_ESI + 0x1f));
    fVar12 = FUN_0040d196(*(float *)(unaff_ESI + 0x1a) * *(float *)(unaff_ESI + 0x1a) +
                          *(float *)((int)unaff_ESI + 0xd4) * *(float *)((int)unaff_ESI + 0xd4) +
                          *(float *)(unaff_ESI + 0x1b) * *(float *)(unaff_ESI + 0x1b));
    fVar12 = (float10)1 / (fVar12 + (float10)1.1920929e-07);
    *(float *)(unaff_ESI + 0x1a) = (float)(fVar12 * (float10)*(float *)(unaff_ESI + 0x1a));
    *(float *)((int)unaff_ESI + 0xd4) = (float)(fVar12 * (float10)*(float *)((int)unaff_ESI + 0xd4))
    ;
    *(float *)(unaff_ESI + 0x1b) = (float)(fVar12 * (float10)*(float *)(unaff_ESI + 0x1b));
    fVar12 = FUN_0040d196(*(float *)(unaff_ESI + 0x18) * *(float *)(unaff_ESI + 0x18) +
                          *(float *)((int)unaff_ESI + 0xc4) * *(float *)((int)unaff_ESI + 0xc4) +
                          *(float *)(unaff_ESI + 0x19) * *(float *)(unaff_ESI + 0x19));
    fVar12 = (float10)1 / (fVar12 + (float10)1.1920929e-07);
    *(float *)(unaff_ESI + 0x18) = (float)(fVar12 * (float10)*(float *)(unaff_ESI + 0x18));
    *(float *)((int)unaff_ESI + 0xc4) = (float)(fVar12 * (float10)*(float *)((int)unaff_ESI + 0xc4))
    ;
    *(float *)(unaff_ESI + 0x19) = (float)(fVar12 * (float10)*(float *)(unaff_ESI + 0x19));
    *(float *)(unaff_ESI + 0x21) =
         *(float *)(unaff_ESI + 0x2b) * *(float *)(unaff_ESI + 0x1d) +
         *(float *)((int)unaff_ESI + 0x154) * *(float *)((int)unaff_ESI + 0xe4) +
         *(float *)(unaff_ESI + 0x2a) * *(float *)(unaff_ESI + 0x1c);
    *(float *)((int)unaff_ESI + 0x10c) =
         *(float *)(unaff_ESI + 0x2b) * *(float *)(unaff_ESI + 0x1f) +
         *(float *)((int)unaff_ESI + 0x154) * *(float *)((int)unaff_ESI + 0xf4) +
         *(float *)(unaff_ESI + 0x1e) * *(float *)(unaff_ESI + 0x2a);
    *(float *)(unaff_ESI + 0x20) =
         *(float *)(unaff_ESI + 0x2b) * *(float *)(unaff_ESI + 0x19) +
         *(float *)((int)unaff_ESI + 0x154) * *(float *)((int)unaff_ESI + 0xc4) +
         *(float *)(unaff_ESI + 0x2a) * *(float *)(unaff_ESI + 0x18);
    fVar13 = *(float *)(unaff_ESI + 0x2a);
    *(float *)((int)unaff_ESI + 0x104) =
         *(float *)(unaff_ESI + 0x2b) * *(float *)(unaff_ESI + 0x1b) +
         *(float *)((int)unaff_ESI + 0x154) * *(float *)((int)unaff_ESI + 0xd4) +
         *(float *)(unaff_ESI + 0x2a) * *(float *)(unaff_ESI + 0x1a);
    fVar2 = *(float *)(unaff_ESI + 0x2b);
    *(float *)(unaff_ESI + 0x23) =
         *(float *)(unaff_ESI + 0x1d) * fVar2 + *(float *)(unaff_ESI + 0x1c) * fVar13;
    *(float *)((int)unaff_ESI + 0x11c) =
         *(float *)(unaff_ESI + 0x1f) * fVar2 + *(float *)(unaff_ESI + 0x1e) * fVar13;
    *(float *)(unaff_ESI + 0x22) =
         *(float *)(unaff_ESI + 0x19) * fVar2 + fVar13 * *(float *)(unaff_ESI + 0x18);
    *(float *)((int)unaff_ESI + 0x114) =
         *(float *)(unaff_ESI + 0x1b) * fVar2 + *(float *)(unaff_ESI + 0x1a) * fVar13;
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x1c) = *(undefined4 *)(unaff_ESI + 0x26);
    *(undefined4 *)((int)unaff_ESI + 0xe4) = *(undefined4 *)((int)unaff_ESI + 0x134);
    *(undefined4 *)(unaff_ESI + 0x1d) = *(undefined4 *)(unaff_ESI + 0x27);
    *(float *)((int)unaff_ESI + 0xf4) = *(float *)((int)unaff_ESI + 0x134) * -1.0;
    *(float *)(unaff_ESI + 0x1e) = *(float *)(unaff_ESI + 0x26) * -1.0;
    *(float *)(unaff_ESI + 0x1f) = *(float *)(unaff_ESI + 0x27) * -1.0;
    *(float *)((int)unaff_ESI + 0xc4) = *(float *)((int)unaff_ESI + 0x124) * -1.0;
    *(float *)(unaff_ESI + 0x18) = *(float *)(unaff_ESI + 0x24) * -1.0;
    *(float *)(unaff_ESI + 0x19) = *(float *)(unaff_ESI + 0x25) * -1.0;
    *(undefined4 *)(unaff_ESI + 0x1a) = *(undefined4 *)(unaff_ESI + 0x24);
    *(undefined4 *)((int)unaff_ESI + 0xd4) = *(undefined4 *)((int)unaff_ESI + 0x124);
    *(undefined4 *)(unaff_ESI + 0x1b) = *(undefined4 *)(unaff_ESI + 0x25);
    fVar13 = 1.0 / *(float *)((int)unaff_ESI + 0x44);
    *(float *)(unaff_ESI + 0x21) =
         *(float *)(unaff_ESI + 0x2b) * *(float *)(unaff_ESI + 0x1d) +
         *(float *)((int)unaff_ESI + 0x154) * *(float *)((int)unaff_ESI + 0xe4) +
         *(float *)(unaff_ESI + 0x2a) * *(float *)(unaff_ESI + 0x1c) + fVar13;
    *(float *)((int)unaff_ESI + 0x10c) =
         *(float *)(unaff_ESI + 0x2b) * *(float *)(unaff_ESI + 0x1f) +
         *(float *)((int)unaff_ESI + 0x154) * *(float *)((int)unaff_ESI + 0xf4) +
         *(float *)(unaff_ESI + 0x2a) * *(float *)(unaff_ESI + 0x1e) + fVar13;
    *(float *)(unaff_ESI + 0x20) =
         *(float *)(unaff_ESI + 0x2b) * *(float *)(unaff_ESI + 0x19) +
         *(float *)((int)unaff_ESI + 0x154) * *(float *)((int)unaff_ESI + 0xc4) +
         *(float *)(unaff_ESI + 0x18) * *(float *)(unaff_ESI + 0x2a) + 1.0 / *_Dst;
    *(float *)((int)unaff_ESI + 0x104) =
         *(float *)(unaff_ESI + 0x2b) * *(float *)(unaff_ESI + 0x1b) +
         *(float *)((int)unaff_ESI + 0x154) * *(float *)((int)unaff_ESI + 0xd4) +
         *(float *)(unaff_ESI + 0x2a) * *(float *)(unaff_ESI + 0x1a) + 1.0 / *_Dst;
  }
  pvVar9 = (void *)(uint)(*(uint *)(param_1 + 0x130) < *(uint *)(param_1 + 0x134));
  fVar13 = *(float *)(param_1 + 0x128 + (int)pvVar9 * 4);
  dVar14 = (double)fVar13;
  FUN_006d2635(pvVar9);
  *(float *)((int)unaff_ESI + 0x164) = (float)dVar14 * 0.71428573;
  dVar14 = (double)(fVar13 * 0.5);
  FUN_006d2635(extraout_ECX_00);
  *(float *)(unaff_ESI + 0x2d) = (float)dVar14 * 2.0;
  *(float *)((int)unaff_ESI + 0x16c) = 1.0 - 1.0 / ((float)dVar14 * 2.0);
  return;
}

