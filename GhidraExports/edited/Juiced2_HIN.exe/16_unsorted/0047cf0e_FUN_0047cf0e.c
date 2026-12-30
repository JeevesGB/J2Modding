// FUN_0047cf0e at 0047cf0e

void __thiscall FUN_0047cf0e(void *this,int param_1,float param_2)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_1 == 1) {
    iVar1 = *(int *)((int)this + 0x1a70);
    if (iVar1 == 1) {
      uVar3 = *(uint *)((int)this + 0x1a60);
      goto LAB_0047d186;
    }
    if (iVar1 == 2) {
      uVar3 = *(uint *)((int)this + 0x1a60);
LAB_0047cf84:
      pfVar2 = (float *)(*(int *)((int)this +
                                 (uint)(uVar3 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84
                         + 0x2c + (int)this);
    }
    else {
      uVar3 = *(uint *)((int)this + 0x1a60);
      if (iVar1 != 3) {
LAB_0047d158:
        pfVar2 = (float *)(*(int *)((int)this +
                                   (uint)(uVar3 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) *
                           0x84 + 0x2c + (int)this);
        goto LAB_0047d1a1;
      }
LAB_0047d067:
      pfVar2 = (float *)(*(int *)((int)this +
                                 (uint)(uVar3 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84
                         + 0x24 + (int)this);
    }
LAB_0047cf9f:
    fVar4 = *pfVar2 - 0.5;
LAB_0047d1ad:
    *pfVar2 = fVar4;
  }
  else {
    if (param_1 != 2) {
      if (param_1 == 3) {
        uVar3 = *(uint *)((int)this + 0x1a60);
        if (*(int *)((int)this + 0x1a70) != 4) {
          pfVar2 = (float *)(*(int *)((int)this +
                                     (uint)(uVar3 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) *
                             0x84 + 0x28 + (int)this);
          goto LAB_0047cf9f;
        }
      }
      else {
        iVar1 = *(int *)((int)this + 0x1a70);
        if (iVar1 == 1) {
          uVar3 = *(uint *)((int)this + 0x1a60);
          if (param_2 == 0.0) goto LAB_0047d067;
          pfVar2 = (float *)(*(int *)((int)this +
                                     (uint)(uVar3 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) *
                             0x84 + 0x24 + (int)this);
          fVar4 = *pfVar2 + param_2;
          goto LAB_0047d05e;
        }
        if (iVar1 == 2) {
          uVar3 = *(uint *)((int)this + 0x1a60);
          if (param_2 == 0.0) goto LAB_0047d158;
          param_2 = param_2 * 2.0;
          iVar1 = *(int *)((int)this + (uint)(uVar3 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) *
                  0x84 + 0x2c;
          goto LAB_0047cfe2;
        }
        if (iVar1 != 3) {
          uVar3 = *(uint *)((int)this + 0x1a60);
          if (param_2 == 0.0) goto LAB_0047cf84;
          iVar1 = *(int *)((int)this + (uint)(uVar3 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) *
                  0x84 + 0x2c;
          goto LAB_0047cf73;
        }
        uVar3 = *(uint *)((int)this + 0x1a60);
        if (param_2 != 0.0) goto LAB_0047cfc7;
      }
LAB_0047d186:
      pfVar2 = (float *)(*(int *)((int)this +
                                 (uint)(uVar3 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84
                         + 0x24 + (int)this);
LAB_0047d1a1:
      fVar4 = *pfVar2 + 0.5;
      goto LAB_0047d1ad;
    }
    if (*(int *)((int)this + 0x1a70) != 4) {
      if (param_2 != 0.0) {
        iVar1 = *(int *)((int)this +
                        (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                        0x1a58) * 0x84 + 0x28;
LAB_0047cf73:
        pfVar2 = (float *)(iVar1 + (int)this);
        fVar4 = param_2 * 2.0 + *pfVar2;
        goto LAB_0047d1ad;
      }
      pfVar2 = (float *)(*(int *)((int)this +
                                 (uint)(*(uint *)((int)this + 0x1a60) <
                                       *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 + 0x28 +
                        (int)this);
      goto LAB_0047d1a1;
    }
    uVar3 = *(uint *)((int)this + 0x1a60);
    if (param_2 == 0.0) goto LAB_0047d067;
    param_2 = param_2 * 2.0;
LAB_0047cfc7:
    iVar1 = *(int *)((int)this + (uint)(uVar3 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84
            + 0x24;
LAB_0047cfe2:
    pfVar2 = (float *)(iVar1 + (int)this);
    fVar4 = *pfVar2 - param_2;
LAB_0047d05e:
    *pfVar2 = fVar4;
  }
  iVar1 = *(int *)((int)this + 0x1a70);
  if (iVar1 == 0) {
LAB_0047d2a0:
    fVar5 = 15.0;
    pfVar2 = (float *)(*(int *)((int)this +
                               (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64))
                               * 4 + 0x1a58) * 0x84 + 0x28 + (int)this);
    fVar4 = *pfVar2;
    fVar6 = DAT_0078b7d0;
    if (15.0 <= fVar4) {
LAB_0047d2da:
      fVar5 = fVar6;
      if (fVar4 <= fVar6) {
        fVar5 = fVar4;
      }
    }
LAB_0047d2e2:
    *pfVar2 = fVar5;
    pfVar2 = (float *)(*(int *)((int)this +
                               (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64))
                               * 4 + 0x1a58) * 0x84 + 0x2c + (int)this);
    fVar4 = *pfVar2;
    fVar6 = DAT_0078b7d8;
    fVar5 = DAT_0078b7d4;
    if (fVar4 < DAT_0078b7d4) goto LAB_0047d328;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) goto LAB_0047d2a0;
      if (iVar1 == 3) goto LAB_0047d217;
      if (iVar1 != 4) {
        return;
      }
      pfVar2 = (float *)(*(int *)((int)this +
                                 (uint)(*(uint *)((int)this + 0x1a60) <
                                       *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 + 0x24 +
                        (int)this);
      fVar4 = *pfVar2;
      fVar6 = DAT_0078bad8;
      fVar5 = DAT_0078b7dc;
      if (DAT_0078b7dc <= fVar4) goto LAB_0047d2da;
      goto LAB_0047d2e2;
    }
LAB_0047d217:
    pfVar2 = (float *)(*(int *)((int)this +
                               (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64))
                               * 4 + 0x1a58) * 0x84 + 0x24 + (int)this);
    fVar4 = *pfVar2;
    fVar6 = DAT_0078b7dc;
    if ((DAT_0078b7dc <= fVar4) && (fVar6 = DAT_0078bad8, fVar4 <= DAT_0078bad8)) {
      fVar6 = fVar4;
    }
    *pfVar2 = fVar6;
    fVar5 = 15.0;
    pfVar2 = (float *)(*(int *)((int)this +
                               (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64))
                               * 4 + 0x1a58) * 0x84 + 0x28 + (int)this);
    fVar4 = *pfVar2;
    if (fVar4 < 15.0) goto LAB_0047d328;
    fVar6 = 100.0;
  }
  fVar5 = fVar6;
  if (fVar4 <= fVar6) {
    fVar5 = fVar4;
  }
LAB_0047d328:
  *pfVar2 = fVar5;
  return;
}

