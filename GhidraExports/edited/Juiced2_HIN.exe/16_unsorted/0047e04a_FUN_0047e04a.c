// FUN_0047e04a at 0047e04a

void __thiscall FUN_0047e04a(void *this,float param_1,float param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  
  fVar7 = DAT_0078b7e4;
  if (param_1 == 0.0) {
    uVar2 = *(uint *)((int)this + 0x1a60);
    if (param_2 != 0.0) {
      fVar7 = param_2 * 0.05 + 1.0;
      pfVar4 = (float *)(*(int *)((int)this +
                                 (uint)(uVar2 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84
                         + 0x30 + (int)this);
      *pfVar4 = fVar7 * *pfVar4;
      pfVar4[1] = pfVar4[1] * fVar7;
      pfVar4[2] = pfVar4[2] * fVar7;
      iVar3 = *(int *)((int)this +
                      (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                      0x1a58) * 0x84;
      if ((*(short *)((int)this +
                     (uint)(*(uint *)((int)this + iVar3 + 0x10) <
                           *(uint *)((int)this + iVar3 + 0x14)) * 2 + iVar3 + 0xc) != 0) &&
         ((iVar3 = *(int *)((int)this +
                           (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4
                           + 0x1a58) * 0x84,
          *(ushort *)
           ((int)this +
           (uint)(*(uint *)((int)this + iVar3 + 0x10) < *(uint *)((int)this + iVar3 + 0x14)) * 2 +
           iVar3 + 0xc) < 0x34 ||
          (iVar3 = *(int *)((int)this +
                           (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4
                           + 0x1a58) * 0x84,
          0x56 < *(ushort *)
                  ((int)this +
                  (uint)(*(uint *)((int)this + iVar3 + 0x10) < *(uint *)((int)this + iVar3 + 0x14))
                  * 2 + iVar3 + 0xc))))) goto LAB_0047e53e;
      iVar3 = *(int *)((int)this +
                      (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                      0x1a58) * 0x84 + 0x3c;
LAB_0047e3ed:
      pfVar4 = (float *)(iVar3 + (int)this);
      *pfVar4 = *pfVar4 * fVar7;
      pfVar4[1] = fVar7 * pfVar4[1];
      pfVar4[2] = fVar7 * pfVar4[2];
      goto LAB_0047e53e;
    }
LAB_0047e41d:
    pfVar4 = (float *)(*(int *)((int)this +
                               (uint)(uVar2 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 +
                       0x30 + (int)this);
    *pfVar4 = *pfVar4 * fVar7;
    pfVar4[1] = pfVar4[1] * fVar7;
    pfVar4[2] = pfVar4[2] * fVar7;
    iVar3 = *(int *)((int)this +
                    (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                    0x1a58) * 0x84;
    if ((*(short *)((int)this +
                   (uint)(*(uint *)((int)this + iVar3 + 0x10) < *(uint *)((int)this + iVar3 + 0x14))
                   * 2 + iVar3 + 0xc) != 0) &&
       ((iVar3 = *(int *)((int)this +
                         (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                         0x1a58) * 0x84,
        *(ushort *)
         ((int)this +
         (uint)(*(uint *)((int)this + iVar3 + 0x10) < *(uint *)((int)this + iVar3 + 0x14)) * 2 +
         iVar3 + 0xc) < 0x34 ||
        (iVar3 = *(int *)((int)this +
                         (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                         0x1a58) * 0x84,
        0x56 < *(ushort *)
                ((int)this +
                (uint)(*(uint *)((int)this + iVar3 + 0x10) < *(uint *)((int)this + iVar3 + 0x14)) *
                2 + iVar3 + 0xc))))) goto LAB_0047e53e;
    iVar3 = *(int *)((int)this +
                    (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                    0x1a58) * 0x84 + 0x3c;
  }
  else {
    if (param_1 == 2.8026e-45) {
      uVar2 = *(uint *)((int)this + 0x1a60);
      if (param_2 != 0.0) {
        fVar7 = param_2 * 0.05 + 1.0;
        pfVar4 = (float *)(*(int *)((int)this +
                                   (uint)(uVar2 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) *
                           0x84 + 0x3c + (int)this);
        *pfVar4 = *pfVar4 * fVar7;
        pfVar4[1] = pfVar4[1] * fVar7;
        pfVar4[2] = pfVar4[2] * fVar7;
        iVar3 = *(int *)((int)this +
                        (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                        0x1a58) * 0x84;
        if ((*(short *)((int)this +
                       (uint)(*(uint *)((int)this + iVar3 + 0x10) <
                             *(uint *)((int)this + iVar3 + 0x14)) * 2 + iVar3 + 0xc) != 0) &&
           ((iVar3 = *(int *)((int)this +
                             (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) *
                             4 + 0x1a58) * 0x84,
            *(ushort *)
             ((int)this +
             (uint)(*(uint *)((int)this + iVar3 + 0x10) < *(uint *)((int)this + iVar3 + 0x14)) * 2 +
             iVar3 + 0xc) < 0x34 ||
            (iVar3 = *(int *)((int)this +
                             (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) *
                             4 + 0x1a58) * 0x84,
            0x56 < *(ushort *)
                    ((int)this +
                    (uint)(*(uint *)((int)this + iVar3 + 0x10) < *(uint *)((int)this + iVar3 + 0x14)
                          ) * 2 + iVar3 + 0xc))))) goto LAB_0047e53e;
        iVar3 = *(int *)((int)this +
                        (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                        0x1a58) * 0x84 + 0x30;
        goto LAB_0047e3ed;
      }
    }
    else {
      uVar2 = *(uint *)((int)this + 0x1a60);
      fVar7 = DAT_0078b7e0;
      if (param_1 != 4.2039e-45) goto LAB_0047e41d;
    }
    pfVar4 = (float *)(*(int *)((int)this +
                               (uint)(uVar2 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 +
                       0x3c + (int)this);
    *pfVar4 = *pfVar4 * fVar7;
    pfVar4[1] = pfVar4[1] * fVar7;
    pfVar4[2] = pfVar4[2] * fVar7;
    iVar3 = *(int *)((int)this +
                    (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                    0x1a58) * 0x84;
    if ((*(short *)((int)this +
                   (uint)(*(uint *)((int)this + iVar3 + 0x10) < *(uint *)((int)this + iVar3 + 0x14))
                   * 2 + iVar3 + 0xc) != 0) &&
       ((iVar3 = *(int *)((int)this +
                         (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                         0x1a58) * 0x84,
        *(ushort *)
         ((int)this +
         (uint)(*(uint *)((int)this + iVar3 + 0x10) < *(uint *)((int)this + iVar3 + 0x14)) * 2 +
         iVar3 + 0xc) < 0x34 ||
        (iVar3 = *(int *)((int)this +
                         (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                         0x1a58) * 0x84,
        0x56 < *(ushort *)
                ((int)this +
                (uint)(*(uint *)((int)this + iVar3 + 0x10) < *(uint *)((int)this + iVar3 + 0x14)) *
                2 + iVar3 + 0xc))))) goto LAB_0047e53e;
    iVar3 = *(int *)((int)this +
                    (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                    0x1a58) * 0x84 + 0x30;
  }
  pfVar4 = (float *)(iVar3 + (int)this);
  *pfVar4 = *pfVar4 * fVar7;
  pfVar4[1] = pfVar4[1] * fVar7;
  pfVar4[2] = pfVar4[2] * fVar7;
LAB_0047e53e:
  iVar3 = *(int *)((int)this +
                  (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58
                  ) * 0x84;
  if ((*(short *)((int)this +
                 (uint)(*(uint *)((int)this + iVar3 + 0x10) < *(uint *)((int)this + iVar3 + 0x14)) *
                 2 + iVar3 + 0xc) == 10) ||
     (iVar3 = *(int *)((int)this +
                      (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                      0x1a58) * 0x84,
     *(short *)((int)this +
               (uint)(*(uint *)((int)this + iVar3 + 0x10) < *(uint *)((int)this + iVar3 + 0x14)) * 2
               + iVar3 + 0xc) == 0xb)) {
    param_2 = 300.0;
  }
  else {
    param_2 = 200.0;
  }
  fVar6 = (float10)FUN_00418629();
  param_1 = (float)fVar6;
  if (param_1 <= param_2) {
    if (param_1 < 3.0) {
      iVar3 = *(int *)((int)this +
                      (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                      0x1a58);
      puVar5 = (undefined4 *)FUN_00457ae2(&param_1);
      puVar1 = (undefined4 *)(iVar3 * 0x84 + 0x30 + (int)this);
      *puVar1 = *puVar5;
      puVar1[1] = puVar5[1];
      puVar1[2] = puVar5[2];
      pfVar4 = (float *)(*(int *)((int)this +
                                 (uint)(*(uint *)((int)this + 0x1a60) <
                                       *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 + 0x30 +
                        (int)this);
      *pfVar4 = *pfVar4 * 3.0;
      pfVar4[1] = pfVar4[1] * 3.0;
      pfVar4[2] = pfVar4[2] * 3.0;
    }
  }
  else {
    iVar3 = *(int *)((int)this +
                    (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                    0x1a58);
    puVar5 = (undefined4 *)FUN_00457ae2(&param_1);
    puVar1 = (undefined4 *)(iVar3 * 0x84 + 0x30 + (int)this);
    *puVar1 = *puVar5;
    puVar1[1] = puVar5[1];
    puVar1[2] = puVar5[2];
    pfVar4 = (float *)(*(int *)((int)this +
                               (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64))
                               * 4 + 0x1a58) * 0x84 + 0x30 + (int)this);
    *pfVar4 = *pfVar4 * param_2;
    pfVar4[1] = pfVar4[1] * param_2;
    pfVar4[2] = pfVar4[2] * param_2;
  }
  fVar6 = (float10)FUN_00418629();
  param_1 = (float)fVar6;
  if (param_1 <= param_2) {
    if (param_1 < 3.0) {
      iVar3 = *(int *)((int)this +
                      (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                      0x1a58);
      puVar5 = (undefined4 *)FUN_00457ae2(&param_1);
      puVar1 = (undefined4 *)(iVar3 * 0x84 + 0x3c + (int)this);
      *puVar1 = *puVar5;
      puVar1[1] = puVar5[1];
      puVar1[2] = puVar5[2];
      pfVar4 = (float *)(*(int *)((int)this +
                                 (uint)(*(uint *)((int)this + 0x1a60) <
                                       *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 + 0x3c +
                        (int)this);
      *pfVar4 = *pfVar4 * 3.0;
      pfVar4[1] = pfVar4[1] * 3.0;
      pfVar4[2] = pfVar4[2] * 3.0;
    }
  }
  else {
    iVar3 = *(int *)((int)this +
                    (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                    0x1a58);
    puVar5 = (undefined4 *)FUN_00457ae2(&param_1);
    puVar1 = (undefined4 *)(iVar3 * 0x84 + 0x3c + (int)this);
    *puVar1 = *puVar5;
    puVar1[1] = puVar5[1];
    puVar1[2] = puVar5[2];
    pfVar4 = (float *)(*(int *)((int)this +
                               (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64))
                               * 4 + 0x1a58) * 0x84 + 0x3c + (int)this);
    *pfVar4 = *pfVar4 * param_2;
    pfVar4[1] = pfVar4[1] * param_2;
    pfVar4[2] = pfVar4[2] * param_2;
  }
  return;
}

