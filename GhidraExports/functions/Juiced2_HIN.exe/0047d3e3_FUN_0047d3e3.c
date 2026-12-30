// FUN_0047d3e3 at 0047d3e3

void __thiscall FUN_0047d3e3(void *this,int param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float fVar6;
  int local_8;
  
  uVar1 = *(uint *)((int)this + 0x1a60);
  iVar2 = *(int *)((int)this + 0x1a70);
  if (param_1 == 1) {
    if (iVar2 == 1) {
      param_2 = *(float *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58);
      puVar4 = (undefined4 *)FUN_00457ba1(-0.025);
LAB_0047de24:
      puVar3 = (undefined4 *)((int)param_2 * 0x84 + 0x30 + (int)this);
      *puVar3 = *puVar4;
      puVar3[1] = puVar4[1];
      puVar3[2] = puVar4[2];
      param_2 = *(float *)((int)this +
                          (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4
                          + 0x1a58);
      puVar4 = (undefined4 *)FUN_00457ba1(-0.025);
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 != 3) {
          if (iVar2 != 4) {
            param_2 = *(float *)((int)this +
                                (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58);
            puVar4 = (undefined4 *)FUN_00457b3f(DAT_00795678);
            goto LAB_0047d993;
          }
          iVar2 = *(int *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58);
          puVar3 = (undefined4 *)FUN_0040d234(DAT_00795678);
          puVar4 = (undefined4 *)(iVar2 * 0x84 + 0x30 + (int)this);
          *puVar4 = *puVar3;
          puVar4[1] = puVar3[1];
          puVar4[2] = puVar3[2];
          param_2 = *(float *)((int)this +
                              (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64))
                              * 4 + 0x1a58);
          puVar4 = (undefined4 *)FUN_0040d234(DAT_00795678);
          goto LAB_0047d9fa;
        }
        param_2 = *(float *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58)
        ;
        puVar4 = (undefined4 *)FUN_00457ba1(DAT_00795678);
        goto LAB_0047dbb3;
      }
      param_2 = *(float *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58);
      puVar4 = (undefined4 *)FUN_00457b3f(-0.025);
LAB_0047d583:
      puVar3 = (undefined4 *)((int)param_2 * 0x84 + 0x30 + (int)this);
      *puVar3 = *puVar4;
      puVar3[1] = puVar4[1];
      puVar3[2] = puVar4[2];
      param_2 = *(float *)((int)this +
                          (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4
                          + 0x1a58);
      puVar4 = (undefined4 *)FUN_00457b3f(-0.025);
    }
LAB_0047de8b:
    puVar3 = (undefined4 *)((int)param_2 * 0x84 + 0x3c + (int)this);
    *puVar3 = *puVar4;
    puVar3[1] = puVar4[1];
    puVar3[2] = puVar4[2];
    pfVar5 = (float *)(*(int *)((int)this +
                               (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64))
                               * 4 + 0x1a58) * 0x84 + 0x80 + (int)this);
    fVar6 = *pfVar5 - DAT_00795678;
LAB_0047ded8:
    *pfVar5 = fVar6;
  }
  else {
    if (iVar2 == 1) {
      if (param_2 == 0.0) {
        param_2 = *(float *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58)
        ;
        puVar4 = (undefined4 *)FUN_00457ba1(DAT_00795678);
LAB_0047dbb3:
        puVar3 = (undefined4 *)((int)param_2 * 0x84 + 0x30 + (int)this);
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3[2] = puVar4[2];
        param_2 = *(float *)((int)this +
                            (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) *
                            4 + 0x1a58);
        puVar4 = (undefined4 *)FUN_00457ba1(DAT_00795678);
LAB_0047d9fa:
        puVar3 = (undefined4 *)((int)param_2 * 0x84 + 0x3c + (int)this);
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3[2] = puVar4[2];
        pfVar5 = (float *)(*(int *)((int)this +
                                   (uint)(*(uint *)((int)this + 0x1a60) <
                                         *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 + 0x80
                          + (int)this);
        fVar6 = *pfVar5 + DAT_00795678;
        goto LAB_0047ded8;
      }
      iVar2 = *(int *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58);
      puVar3 = (undefined4 *)FUN_00457ba1(param_2 * -0.05);
      puVar4 = (undefined4 *)(iVar2 * 0x84 + 0x30 + (int)this);
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4[2] = puVar3[2];
      local_8 = *(int *)((int)this +
                        (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                        0x1a58);
      puVar4 = (undefined4 *)FUN_00457ba1(param_2 * -0.05);
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 3) {
          if (param_2 == 0.0) {
            param_2 = *(float *)((int)this +
                                (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58);
            puVar4 = (undefined4 *)FUN_00457ba1(-0.025);
            goto LAB_0047de24;
          }
          iVar2 = *(int *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58);
          puVar3 = (undefined4 *)FUN_00457ba1(param_2 * 0.05);
          puVar4 = (undefined4 *)(iVar2 * 0x84 + 0x30 + (int)this);
          *puVar4 = *puVar3;
          puVar4[1] = puVar3[1];
          puVar4[2] = puVar3[2];
          param_1 = *(int *)((int)this +
                            (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) *
                            4 + 0x1a58);
          puVar4 = (undefined4 *)FUN_00457ba1(param_2 * 0.05);
        }
        else if (iVar2 == 4) {
          if (param_2 == 0.0) {
            iVar2 = *(int *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58)
            ;
            puVar3 = (undefined4 *)FUN_0040d234(-0.025);
            puVar4 = (undefined4 *)(iVar2 * 0x84 + 0x30 + (int)this);
            *puVar4 = *puVar3;
            puVar4[1] = puVar3[1];
            puVar4[2] = puVar3[2];
            param_2 = *(float *)((int)this +
                                (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)
                                      ) * 4 + 0x1a58);
            puVar4 = (undefined4 *)FUN_0040d234(-0.025);
            goto LAB_0047de8b;
          }
          iVar2 = *(int *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58);
          puVar3 = (undefined4 *)FUN_0040d234(param_2 * 0.05);
          puVar4 = (undefined4 *)(iVar2 * 0x84 + 0x30 + (int)this);
          *puVar4 = *puVar3;
          puVar4[1] = puVar3[1];
          puVar4[2] = puVar3[2];
          param_1 = *(int *)((int)this +
                            (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) *
                            4 + 0x1a58);
          puVar4 = (undefined4 *)FUN_0040d234(param_2 * 0.05);
        }
        else {
          if (param_2 == 0.0) {
            param_2 = *(float *)((int)this +
                                (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58);
            puVar4 = (undefined4 *)FUN_00457b3f(-0.025);
            goto LAB_0047d583;
          }
          iVar2 = *(int *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58);
          puVar3 = (undefined4 *)FUN_00457b3f(param_2 * 0.05);
          puVar4 = (undefined4 *)(iVar2 * 0x84 + 0x30 + (int)this);
          *puVar4 = *puVar3;
          puVar4[1] = puVar3[1];
          puVar4[2] = puVar3[2];
          param_1 = *(int *)((int)this +
                            (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) *
                            4 + 0x1a58);
          puVar4 = (undefined4 *)FUN_00457b3f(param_2 * 0.05);
        }
        param_2 = param_2 * 0.05;
        puVar3 = (undefined4 *)(param_1 * 0x84 + 0x3c + (int)this);
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3[2] = puVar4[2];
        pfVar5 = (float *)(*(int *)((int)this +
                                   (uint)(*(uint *)((int)this + 0x1a60) <
                                         *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58) * 0x84 + 0x80
                          + (int)this);
        fVar6 = param_2 + *pfVar5;
        goto LAB_0047ded8;
      }
      if (param_2 == 0.0) {
        param_2 = *(float *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58)
        ;
        puVar4 = (undefined4 *)FUN_00457b3f(DAT_00795678);
LAB_0047d993:
        puVar3 = (undefined4 *)((int)param_2 * 0x84 + 0x30 + (int)this);
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3[2] = puVar4[2];
        param_2 = *(float *)((int)this +
                            (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) *
                            4 + 0x1a58);
        puVar4 = (undefined4 *)FUN_00457b3f(DAT_00795678);
        goto LAB_0047d9fa;
      }
      iVar2 = *(int *)((int)this + (uint)(uVar1 < *(uint *)((int)this + 0x1a64)) * 4 + 0x1a58);
      puVar3 = (undefined4 *)FUN_00457b3f(param_2 * -0.05);
      puVar4 = (undefined4 *)(iVar2 * 0x84 + 0x30 + (int)this);
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4[2] = puVar3[2];
      local_8 = *(int *)((int)this +
                        (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                        0x1a58);
      puVar4 = (undefined4 *)FUN_00457b3f(param_2 * -0.05);
    }
    puVar3 = (undefined4 *)(local_8 * 0x84 + 0x3c + (int)this);
    *puVar3 = *puVar4;
    puVar3[1] = puVar4[1];
    puVar3[2] = puVar4[2];
    pfVar5 = (float *)(*(int *)((int)this +
                               (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64))
                               * 4 + 0x1a58) * 0x84 + 0x80 + (int)this);
    *pfVar5 = *pfVar5 - param_2 * 0.05;
  }
  if (*(float *)(*(int *)((int)this +
                         (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4 +
                         0x1a58) * 0x84 + 0x80 + (int)this) <= 0.0) {
    pfVar5 = (float *)(*(int *)((int)this +
                               (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64))
                               * 4 + 0x1a58) * 0x84 + 0x80 + (int)this);
    if (-3.1415927 < *pfVar5 || *pfVar5 == -3.1415927) {
      return;
    }
    pfVar5 = (float *)(*(int *)((int)this +
                               (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64))
                               * 4 + 0x1a58) * 0x84 + 0x80 + (int)this);
    fVar6 = *pfVar5 + 6.2831855;
  }
  else {
    if (*(float *)(*(int *)((int)this +
                           (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64)) * 4
                           + 0x1a58) * 0x84 + 0x80 + (int)this) <= 3.1415927) {
      return;
    }
    pfVar5 = (float *)(*(int *)((int)this +
                               (uint)(*(uint *)((int)this + 0x1a60) < *(uint *)((int)this + 0x1a64))
                               * 4 + 0x1a58) * 0x84 + 0x80 + (int)this);
    fVar6 = *pfVar5 - 6.2831855;
  }
  *pfVar5 = fVar6;
  return;
}

