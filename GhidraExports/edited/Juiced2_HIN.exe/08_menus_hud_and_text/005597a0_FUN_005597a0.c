// FUN_005597a0 at 005597a0

undefined4 __thiscall FUN_005597a0(void *this,int *param_1)

{
  int iVar1;
  undefined3 uVar2;
  int iVar3;
  char cVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 local_38;
  undefined4 local_34;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  local_28 = 0.0;
  local_20 = 0.0;
  if (*(int *)((int)this + 0x184) == 0) {
    iVar3 = FUN_00546f40(this,param_1);
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    if (*(uint *)((int)this + 0x110) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x114) < DAT_007698c0) {
        uVar5 = (uint)(*(uint *)((int)this + 0x110) < *(uint *)((int)this + 0x114));
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    fVar6 = (float10)(**(code **)(*(int *)this + 0x1c))();
    fVar8 = *(float *)((int)this + uVar5 * 4 + 0x108);
    fVar13 = *(float *)((int)this + 0x134);
    fVar7 = (float10)(**(code **)(*(int *)this + 0x1c))();
    uVar5 = DAT_007698c0;
    *(float *)((int)this + 0xc0) =
         (float)(fVar7 + (float10)(float)((float10)fVar13 *
                                         ((float10)fVar8 - fVar6) * (float10)fVar13));
    if (*(uint *)((int)this + 0x120) < uVar5) {
      if (*(uint *)((int)this + 0x124) < uVar5) {
        uVar5 = (uint)(*(uint *)((int)this + 0x120) < *(uint *)((int)this + 0x124));
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
    fVar6 = (float10)(**(code **)(*(int *)this + 0x20))();
    fVar8 = *(float *)((int)this + uVar5 * 4 + 0x118);
    fVar13 = *(float *)((int)this + 0x134);
    fVar7 = (float10)(**(code **)(*(int *)this + 0x20))();
    *(float *)((int)this + 0xc4) =
         (float)(fVar7 + (float10)(float)((float10)fVar13 *
                                         ((float10)fVar8 - fVar6) * (float10)fVar13));
  }
  fVar8 = (*(float *)((int)this + 0x170) - *(float *)((int)this + 0x16c)) *
          *(float *)((int)this + 0x174) + *(float *)((int)this + 0x16c);
  *(float *)((int)this + 0x16c) = fVar8;
  if ((fVar8 < 0.01) && (-0.01 < fVar8)) {
    return 0;
  }
  iVar3 = *(int *)((int)this + 0x3c);
  if (*(int *)((int)this + 0x50) != 0) {
    FUN_00546560(this,param_1);
  }
  iVar1 = *(int *)((int)this + 0x160);
  if (iVar1 == 0) {
    if (*(int *)((int)this + 0x164) == 0) {
      if (*(int *)((int)this + 0x168) == 0) {
        fVar8 = *(float *)(iVar3 + 0xd8);
        fVar14 = *(float *)((int)this + 0xc0);
        fVar11 = *(float *)(iVar3 + 0xd0);
        fVar15 = *(float *)(iVar3 + 0xd4);
        local_28 = fVar8 * fVar14 * *(float *)(iVar3 + 0xe4) + fVar11 * *(float *)(iVar3 + 0xe4);
        fVar12 = *(float *)(iVar3 + 0xdc);
        fVar16 = *(float *)((int)this + 0xc4);
        fVar13 = *(float *)((int)this + 0x16c);
        fVar9 = fVar16 * fVar12 * *(float *)(iVar3 + 0xe8) + fVar15 * *(float *)(iVar3 + 0xe8);
        fVar10 = fVar13;
        local_24 = fVar9;
        FUN_00548dc0((int)this);
        fVar8 = ((fVar9 * fVar10 + fVar14) * fVar8 + fVar11) * *(float *)(iVar3 + 0xe4);
        local_20 = fVar8;
        FUN_00542ae0(extraout_ECX_01);
        local_1c = ((fVar8 + fVar16) * fVar12 + fVar15) * *(float *)(iVar3 + 0xe8);
        local_18 = 0.0;
        local_10 = 0.0;
        fVar16 = local_24;
        local_14 = fVar13;
      }
      else {
        FUN_00548dc0((int)this);
        fVar14 = *(float *)(iVar3 + 0xd4);
        fVar12 = *(float *)((int)this + 0xc0) + fVar8;
        local_28 = *(float *)(iVar3 + 0xd8) * *(float *)(iVar3 + 0xe4) * fVar12 +
                   *(float *)(iVar3 + 0xd0) * *(float *)(iVar3 + 0xe4);
        fVar11 = *(float *)(iVar3 + 0xdc);
        fVar15 = *(float *)((int)this + 0xc4);
        local_24 = fVar15 * fVar11 * *(float *)(iVar3 + 0xe8) + fVar14 * *(float *)(iVar3 + 0xe8);
        fVar13 = *(float *)((int)this + 0x16c);
        fVar8 = fVar8 * fVar13;
        local_20 = ((fVar12 - fVar8) * *(float *)(iVar3 + 0xd8) + *(float *)(iVar3 + 0xd0)) *
                   *(float *)(iVar3 + 0xe4);
        FUN_00542ae0(extraout_ECX_00);
        local_1c = ((fVar8 + fVar15) * fVar11 + fVar14) * *(float *)(iVar3 + 0xe8);
        local_18 = 0.0;
        local_10 = 0.0;
        fVar16 = local_24;
        local_14 = fVar13;
      }
    }
    else {
      fVar13 = *(float *)((int)this + 0x16c);
      fVar11 = fVar13;
      FUN_00548dc0((int)this);
      fVar14 = *(float *)(iVar3 + 0xdc);
      if (fVar11 <= 0.0) {
        local_28 = (((fVar11 * 0.5 + 0.5) * fVar8 + *(float *)((int)this + 0xc0)) *
                    *(float *)(iVar3 + 0xd8) + *(float *)(iVar3 + 0xd0)) * *(float *)(iVar3 + 0xe4);
        fVar11 = *(float *)((int)this + 0xc4);
        fVar15 = *(float *)(iVar3 + 0xd4);
        fVar8 = ((fVar8 * 0.5 + *(float *)((int)this + 0xc0)) * *(float *)(iVar3 + 0xd8) +
                *(float *)(iVar3 + 0xd0)) * *(float *)(iVar3 + 0xe4);
        local_24 = fVar11 * fVar14 * *(float *)(iVar3 + 0xe8) + fVar15 * *(float *)(iVar3 + 0xe8);
        local_20 = fVar8;
        FUN_00542ae0(extraout_ECX);
        local_1c = ((fVar8 + fVar11) * fVar14 + fVar15) * *(float *)(iVar3 + 0xe8);
        local_18 = 0.5 - fVar13 * -0.5;
        local_14 = 0.5;
        local_10 = 0.0;
        fVar16 = local_24;
      }
      else {
        local_28 = ((*(float *)((int)this + 0xc0) + fVar8 * 0.5) * *(float *)(iVar3 + 0xd8) +
                   *(float *)(iVar3 + 0xd0)) * *(float *)(iVar3 + 0xe4);
        fVar11 = *(float *)((int)this + 0xc4);
        fVar15 = *(float *)(iVar3 + 0xd4);
        fVar8 = ((fVar8 * fVar13 * 0.5 + *(float *)((int)this + 0xc0) + fVar8 * 0.5) *
                 *(float *)(iVar3 + 0xd8) + *(float *)(iVar3 + 0xd0)) * *(float *)(iVar3 + 0xe4);
        local_24 = fVar11 * fVar14 * *(float *)(iVar3 + 0xe8) + fVar15 * *(float *)(iVar3 + 0xe8);
        local_20 = fVar8;
        FUN_00542ae0(extraout_ECX);
        local_1c = ((fVar8 + fVar11) * fVar14 + fVar15) * *(float *)(iVar3 + 0xe8);
        local_18 = 0.5;
        local_10 = 0.0;
        fVar16 = local_24;
        local_14 = fVar13 * 0.5 + 0.5;
      }
    }
  }
  else {
    fVar8 = *(float *)(iVar3 + 0xd8);
    fVar14 = *(float *)((int)this + 0xc0);
    fVar11 = *(float *)(iVar3 + 0xd0);
    fVar10 = fVar8 * fVar14 * *(float *)(iVar3 + 0xe4) + fVar11 * *(float *)(iVar3 + 0xe4);
    local_28 = fVar10;
    FUN_00542ae0((int)this);
    fVar13 = *(float *)((int)this + 0x16c);
    fVar15 = *(float *)(iVar3 + 0xdc);
    fVar12 = *(float *)(iVar3 + 0xd4);
    fVar9 = *(float *)((int)this + 0xc4) + fVar10;
    fVar16 = ((fVar9 - fVar13 * fVar10) * fVar15 + fVar12) * *(float *)(iVar3 + 0xe8);
    local_24 = fVar16;
    FUN_00548dc0((int)this);
    local_1c = (fVar15 * fVar9 + fVar12) * *(float *)(iVar3 + 0xe8);
    local_20 = ((fVar10 + fVar14) * fVar8 + fVar11) * *(float *)(iVar3 + 0xe4);
    local_10 = 1.0 - fVar13;
    local_18 = 0.0;
    local_14 = 1.0;
  }
  iVar3 = *(int *)((int)this + 0x40);
  local_c = 0x3f800000;
  if (iVar3 != 0) {
    local_28 = *(float *)(iVar3 + 0x2c) + local_28;
    local_24 = *(float *)(iVar3 + 0x30) + fVar16;
    local_20 = *(float *)(iVar3 + 0x2c) + local_20;
    uVar5 = *(uint *)(iVar3 + 0x3c) >> 3 & 0x1f;
    local_1c = *(float *)(iVar3 + 0x30) + local_1c;
    if ((uVar5 == 9) || (uVar5 == 10)) {
      *(char *)((int)this + 0x153) = (char)(int)(*(float *)(iVar3 + 0x28) * 255.0);
    }
    uVar5 = *(uint *)(iVar3 + 0x3c) >> 3 & 0x1f;
    if ((uVar5 == 9) || (uVar5 == 10)) {
      *(char *)((int)this + 0x157) = (char)(int)(*(float *)(iVar3 + 0x28) * 255.0);
    }
    uVar5 = *(uint *)(iVar3 + 0x3c) >> 3 & 0x1f;
    if ((uVar5 == 9) || (uVar5 == 10)) {
      *(char *)((int)this + 0x15b) = (char)(int)(*(float *)(iVar3 + 0x28) * 255.0);
    }
    uVar5 = *(uint *)(iVar3 + 0x3c) >> 3 & 0x1f;
    if ((uVar5 == 9) || (uVar5 == 10)) {
      *(char *)((int)this + 0x15f) = (char)(int)(*(float *)(iVar3 + 0x28) * 255.0);
    }
  }
  if ((iVar3 != 0) && (1.0 < *(float *)(iVar3 + 0x20) || *(float *)(iVar3 + 0x20) == 1.0)) {
    *(undefined1 *)((int)this + 0x153) = 0xff;
    *(undefined1 *)((int)this + 0x157) = 0xff;
    *(undefined1 *)((int)this + 0x15b) = 0xff;
    *(undefined1 *)((int)this + 0x15f) = 0xff;
  }
  if (*(int *)((int)this + 0x184) != 0) {
    FUN_0055a400(param_1);
    return 1;
  }
  if (iVar1 == 0) {
    if (*(int *)((int)this + 0x180) == 0) {
      local_34 = *(undefined4 *)((int)this + 0x154);
      uVar2 = *(undefined3 *)((int)this + 0x15d);
      cVar4 = *(char *)((int)this + 0x15c);
    }
    else {
      local_34 = CONCAT31(CONCAT21(CONCAT11((char)(int)((float)(int)((uint)*(byte *)((int)this +
                                                                                    0x157) -
                                                                    (uint)*(byte *)((int)this +
                                                                                   0x153)) * fVar13)
                                            + *(byte *)((int)this + 0x153),
                                            (char)(int)((float)(int)((uint)*(byte *)((int)this +
                                                                                    0x156) -
                                                                    (uint)*(byte *)((int)this +
                                                                                   0x152)) * fVar13)
                                            + *(byte *)((int)this + 0x152)),
                                   (char)(int)((float)(int)((uint)*(byte *)((int)this + 0x155) -
                                                           (uint)*(byte *)((int)this + 0x151)) *
                                              fVar13) + *(byte *)((int)this + 0x151)),
                          (char)(int)((float)(int)((uint)*(byte *)((int)this + 0x154) -
                                                  (uint)*(byte *)((int)this + 0x150)) * fVar13) +
                          *(byte *)((int)this + 0x150));
      uVar2 = CONCAT21(CONCAT11((char)(int)((float)(int)((uint)*(byte *)((int)this + 0x15f) -
                                                        (uint)*(byte *)((int)this + 0x15b)) * fVar13
                                           ) + *(byte *)((int)this + 0x15b),
                                (char)(int)((float)(int)((uint)*(byte *)((int)this + 0x15e) -
                                                        (uint)*(byte *)((int)this + 0x15a)) * fVar13
                                           ) + *(byte *)((int)this + 0x15a)),
                       (char)(int)((float)(int)((uint)*(byte *)((int)this + 0x15d) -
                                               (uint)*(byte *)((int)this + 0x159)) * fVar13) +
                       *(byte *)((int)this + 0x159));
      cVar4 = (char)(int)((float)(int)((uint)*(byte *)((int)this + 0x15c) -
                                      (uint)*(byte *)((int)this + 0x158)) * fVar13) +
              *(byte *)((int)this + 0x158);
    }
    local_38 = CONCAT31(uVar2,cVar4);
    iVar3 = *(int *)((int)this + 0x158);
    if (*(int *)((int)this + 0x14c) != 0) {
      uVar17 = *(undefined4 *)((int)this + 0x150);
LAB_0055a1a3:
      FUN_005ebe40((int)param_1,(int)this + 0x14c,&local_28,&local_20,uVar17,local_34,iVar3,local_38
                   ,0,0,0);
      return 1;
    }
    uVar17 = *(undefined4 *)((int)this + 0x150);
  }
  else {
    if (*(int *)((int)this + 0x180) == 0) {
      uVar17 = *(undefined4 *)((int)this + 0x150);
      local_34 = *(undefined4 *)((int)this + 0x154);
      iVar3 = *(int *)((int)this + 0x158);
      local_38 = local_34;
      if (*(int *)((int)this + 0x14c) != 0) {
        local_38 = *(undefined4 *)((int)this + 0x15c);
        goto LAB_0055a1a3;
      }
    }
    else {
      local_34 = CONCAT31(CONCAT21(CONCAT11((char)(int)((float)(int)((uint)*(byte *)((int)this +
                                                                                    0x153) -
                                                                    (uint)*(byte *)((int)this +
                                                                                   0x15b)) * fVar13)
                                            + *(byte *)((int)this + 0x15b),
                                            (char)(int)((float)(int)((uint)*(byte *)((int)this +
                                                                                    0x152) -
                                                                    (uint)*(byte *)((int)this +
                                                                                   0x15a)) * fVar13)
                                            + *(byte *)((int)this + 0x15a)),
                                   (char)(int)((float)(int)((uint)*(byte *)((int)this + 0x151) -
                                                           (uint)*(byte *)((int)this + 0x159)) *
                                              fVar13) + *(byte *)((int)this + 0x159)),
                          (char)(int)((float)(int)((uint)*(byte *)((int)this + 0x150) -
                                                  (uint)*(byte *)((int)this + 0x158)) * fVar13) +
                          *(byte *)((int)this + 0x158));
      local_38 = CONCAT31(CONCAT21(CONCAT11((char)(int)((float)(int)((uint)*(byte *)((int)this +
                                                                                    0x157) -
                                                                    (uint)*(byte *)((int)this +
                                                                                   0x15f)) * fVar13)
                                            + *(byte *)((int)this + 0x15f),
                                            (char)(int)((float)(int)((uint)*(byte *)((int)this +
                                                                                    0x156) -
                                                                    (uint)*(byte *)((int)this +
                                                                                   0x15e)) * fVar13)
                                            + *(byte *)((int)this + 0x15e)),
                                   (char)(int)((float)(int)((uint)*(byte *)((int)this + 0x155) -
                                                           (uint)*(byte *)((int)this + 0x15d)) *
                                              fVar13) + *(byte *)((int)this + 0x15d)),
                          (char)(int)((float)(int)((uint)*(byte *)((int)this + 0x154) -
                                                  (uint)*(byte *)((int)this + 0x15c)) * fVar13) +
                          *(byte *)((int)this + 0x15c));
      iVar3 = *(int *)((int)this + 0x158);
      uVar17 = local_34;
      if (*(int *)((int)this + 0x14c) != 0) {
        FUN_005ebe40((int)param_1,(int)this + 0x14c,&local_28,&local_20,local_34,local_38,iVar3,
                     *(undefined4 *)((int)this + 0x15c),0,0,0);
        return 1;
      }
    }
    local_34 = uVar17;
    uVar17 = *(undefined4 *)((int)this + 0x150);
  }
  FUN_005ebb90(&local_28,uVar17,local_34,iVar3,local_38);
  return 1;
}

