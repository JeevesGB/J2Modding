// FUN_00546f40 at 00546f40

undefined4 __thiscall FUN_00546f40(void *this,int *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  ushort uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  char *this_00;
  int extraout_ECX;
  byte *pbVar10;
  int iVar11;
  ushort in_FPUControlWord;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  undefined8 local_a0;
  float fStack_98;
  undefined4 *puStack_94;
  float local_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 *puStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_a8 = 0.0;
  local_b0 = 0.0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_8c = 0.0;
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    FUN_00566740(*(int **)((int)this + 0x40),
                 *(float *)(*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0xd4) + 0x24));
  }
  if (*(int **)((int)this + 0x44) != (int *)0x0) {
    FUN_00566740(*(int **)((int)this + 0x44),
                 *(float *)(*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0xd4) + 0x24));
  }
  if (*(uint *)((int)this + 100) < DAT_007698c0) {
    if (*(uint *)((int)this + 0x68) < DAT_007698c0) {
      uVar7 = (uint)(*(uint *)((int)this + 100) < *(uint *)((int)this + 0x68));
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  if (*(int *)((int)this + uVar7 * 4 + 0x5c) != 0) {
    return 0;
  }
  iVar11 = *(int *)((int)this + 0x3c);
  if (*(int *)((int)this + 0x50) != 0) {
    (**(code **)(*(int *)this + 0x30))(param_1);
  }
  uVar7 = DAT_007698c0;
  *(undefined4 *)((int)this + 0x134) = 0;
  if (*(uint *)((int)this + 0x110) < uVar7) {
    if (*(uint *)((int)this + 0x114) < uVar7) {
      uVar7 = (uint)(*(uint *)((int)this + 0x110) < *(uint *)((int)this + 0x114));
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  fStack_80 = *(float *)((int)this + uVar7 * 4 + 0x108);
  fStack_84 = *(float *)((int)this + 0x134);
  fVar12 = (float10)(**(code **)(*(int *)this + 0x1c))();
  fStack_80 = (float)((float10)fStack_84 * ((float10)fStack_80 - fVar12) * (float10)fStack_84);
  fVar12 = (float10)(**(code **)(*(int *)this + 0x1c))();
  uVar7 = DAT_007698c0;
  *(float *)((int)this + 0xc0) = (float)(fVar12 + (float10)fStack_80);
  if (*(uint *)((int)this + 0x120) < uVar7) {
    if (*(uint *)((int)this + 0x124) < uVar7) {
      uVar7 = (uint)(*(uint *)((int)this + 0x120) < *(uint *)((int)this + 0x124));
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 1;
  }
  fStack_80 = *(float *)((int)this + uVar7 * 4 + 0x118);
  fStack_84 = *(float *)((int)this + 0x134);
  fVar12 = (float10)(**(code **)(*(int *)this + 0x20))();
  fStack_80 = (float)((float10)fStack_84 * ((float10)fStack_80 - fVar12) * (float10)fStack_84);
  fVar12 = (float10)(**(code **)(*(int *)this + 0x20))();
  fStack_84 = (float)(fVar12 + (float10)fStack_80);
  *(float *)((int)this + 0xc4) = (float)(fVar12 + (float10)fStack_80);
  if (iVar11 == 0) {
    FUN_00606940(&local_a8,&local_b0,*param_1);
  }
  else {
    fVar14 = *(float *)((int)this + 0xc0);
    fVar18 = *(float *)(iVar11 + 0xd8);
    fVar15 = *(float *)(iVar11 + 0xd0);
    local_a8 = fVar14 * fVar18 * *(float *)(iVar11 + 0xe4) + fVar15 * *(float *)(iVar11 + 0xe4);
    fStack_78 = *(float *)(iVar11 + 0xd4);
    fStack_80 = *(float *)(iVar11 + 0xdc);
    fVar13 = fStack_80 * *(float *)(iVar11 + 0xe8) * fStack_84 +
             fStack_78 * *(float *)(iVar11 + 0xe8);
    fStack_a4 = fVar13;
    FUN_00548dc0((int)this);
    fVar14 = ((fVar13 + fVar14) * fVar18 + fVar15) * *(float *)(iVar11 + 0xe4);
    local_b0 = fVar14;
    FUN_00542ae0(extraout_ECX);
    fStack_ac = ((fVar14 + fStack_84) * fStack_80 + fStack_78) * *(float *)(iVar11 + 0xe8);
  }
  pvVar4 = *(void **)((int)this + 0x40);
  fVar18 = 1.0;
  fVar14 = fStack_ac;
  if ((pvVar4 != (void *)0x0) && ((*(byte *)((int)this + 0x7c) & 0x10) == 0)) {
    local_a8 = *(float *)((int)pvVar4 + 0x2c) + local_a8;
    fVar13 = *(float *)((int)pvVar4 + 0x30) + fStack_a4;
    fVar17 = *(float *)((int)pvVar4 + 0x2c) + local_b0;
    fVar15 = *(float *)((int)pvVar4 + 0x30) + fStack_ac;
    local_b0 = fVar17;
    fStack_ac = fVar15;
    fStack_a4 = fVar13;
    FUN_00566d10(pvVar4,(int)this + 0x18);
    FUN_00566d10(*(void **)((int)this + 0x40),(int)this + 0x1c);
    FUN_00566d10(*(void **)((int)this + 0x40),(int)this + 0x20);
    FUN_00566d10(*(void **)((int)this + 0x40),(int)this + 0x24);
    if (*(float *)((int)this + 0x28) < (float)*(byte *)((int)this + 0x1b) * 0.003921569) {
      *(char *)((int)this + 0x1b) = (char)(int)(*(float *)((int)this + 0x28) * 255.0);
    }
    if (*(float *)((int)this + 0x2c) < (float)*(byte *)((int)this + 0x1f) * 0.003921569) {
      *(char *)((int)this + 0x1f) = (char)(int)(*(float *)((int)this + 0x2c) * 255.0);
    }
    if (*(float *)((int)this + 0x30) < (float)*(byte *)((int)this + 0x23) * 0.003921569) {
      *(char *)((int)this + 0x23) = (char)(int)(*(float *)((int)this + 0x30) * 255.0);
    }
    if (*(float *)((int)this + 0x34) < (float)*(byte *)((int)this + 0x27) * 0.003921569) {
      *(char *)((int)this + 0x27) = (char)(int)(*(float *)((int)this + 0x34) * 255.0);
    }
    FUN_00566d10(*(void **)((int)this + 0x40),(int)this + 300);
    fVar16 = local_a8;
    fStack_80 = fVar18 - *(float *)(*(int *)((int)this + 0x40) + 0x24);
    fStack_80 = fStack_80 * fStack_80;
    uVar7 = *(uint *)(*(int *)((int)this + 0x40) + 0x3c) >> 3 & 0x1f;
    fStack_7c = (fVar15 - fVar13) * fStack_80;
    fStack_80 = (fVar17 - local_a8) * fStack_80;
    local_a0 = CONCAT44(fVar13,local_a8);
    if ((uVar7 == 10) || (fVar14 = fVar15, uVar7 == 0xb)) {
      fStack_78 = fStack_7c * 0.5;
      fStack_a4 = fStack_78 + fStack_a4;
      fVar14 = fVar15 - fStack_78;
      fStack_ac = fVar14;
    }
    if ((uVar7 == 10) || (uVar7 == 0xc)) {
      fStack_78 = fStack_80 * 0.5;
      local_a8 = fStack_78 + local_a8;
      local_b0 = local_b0 - fStack_78;
    }
    if (uVar7 == 0xd) {
      fStack_a4 = fStack_7c + fStack_a4;
    }
    else if (uVar7 == 0xe) {
      fVar14 = fVar14 - fStack_7c;
      fStack_ac = fVar14;
    }
    else if (uVar7 == 0x10) {
      local_a8 = fStack_80 + local_a8;
    }
    else if (uVar7 == 0xf) {
      local_b0 = local_b0 - fStack_80;
    }
    local_8c = fVar17;
    if ((uVar7 == 0x16) || (fStack_88 = fVar15, uVar7 == 0x17)) {
      fVar13 = fStack_7c * 0.5 + fVar13;
      fStack_88 = fVar15 - fStack_7c * 0.5;
      local_a0 = CONCAT44(fVar13,fVar16);
      if (fVar17 - fVar16 < fVar18) {
        return 0;
      }
      if (fStack_88 - fVar13 < fVar18) {
        return 0;
      }
      FUN_00605d00(&local_a0,*param_1);
      fVar18 = 1.0;
      fVar14 = fStack_ac;
      fVar16 = (float)local_a0;
    }
    uVar7 = *(uint *)(*(int *)((int)this + 0x40) + 0x3c) >> 3 & 0x1f;
    if ((uVar7 == 0x16) || (fVar15 = (float)local_a0._4_4_, uVar7 == 0x18)) {
      local_8c = local_8c - fStack_80 * 0.5;
      fVar16 = fStack_80 * 0.5 + fVar16;
      local_a0 = CONCAT44(local_a0._4_4_,fVar16);
      if (local_8c - fVar16 < fVar18) {
        return 0;
      }
      if (fStack_88 - (float)local_a0._4_4_ < fVar18) {
        return 0;
      }
      FUN_00605d00(&local_a0,*param_1);
      fVar18 = 1.0;
      fVar14 = fStack_ac;
      fVar16 = (float)local_a0;
      fVar15 = (float)local_a0._4_4_;
    }
    uVar7 = *(uint *)(*(int *)((int)this + 0x40) + 0x3c) >> 3 & 0x1f;
    if (uVar7 == 0x19) {
      fVar15 = fVar15 + fStack_7c;
      local_a0 = CONCAT44(fVar15,(float)local_a0);
LAB_005475c0:
      if (local_8c - fVar16 < fVar18) {
        return 0;
      }
      if (fStack_88 - fVar15 < fVar18) {
        return 0;
      }
      iVar11 = *param_1;
    }
    else if (uVar7 == 0x1a) {
      fStack_88 = fStack_88 - fStack_7c;
      if (local_8c - fVar16 < fVar18) {
        return 0;
      }
      if (fStack_88 - fVar15 < fVar18) {
        return 0;
      }
      iVar11 = *param_1;
    }
    else {
      if (uVar7 != 0x1c) {
        if (uVar7 != 0x1b) goto LAB_005475f8;
        local_8c = local_8c - fStack_80;
        goto LAB_005475c0;
      }
      local_a0 = CONCAT44(local_a0._4_4_,fVar16 + fStack_80);
      if (local_8c - (fVar16 + fStack_80) < fVar18) {
        return 0;
      }
      if (fStack_88 - fVar15 < fVar18) {
        return 0;
      }
      iVar11 = *param_1;
    }
    FUN_00605d00(&local_a0,iVar11);
    fVar18 = 1.0;
    fVar14 = fStack_ac;
  }
LAB_005475f8:
  pvVar4 = *(void **)((int)this + 0x44);
  if ((pvVar4 != (void *)0x0) && ((*(byte *)((int)this + 0x7c) & 0x10) == 0)) {
    local_a8 = *(float *)((int)pvVar4 + 0x2c) + local_a8;
    fVar17 = *(float *)((int)pvVar4 + 0x30) + fStack_a4;
    fVar15 = *(float *)((int)pvVar4 + 0x2c) + local_b0;
    fVar13 = *(float *)((int)pvVar4 + 0x30) + fVar14;
    local_b0 = fVar15;
    fStack_ac = fVar13;
    fStack_a4 = fVar17;
    FUN_00566d10(pvVar4,(int)this + 0x18);
    FUN_00566d10(*(void **)((int)this + 0x44),(int)this + 0x1c);
    FUN_00566d10(*(void **)((int)this + 0x44),(int)this + 0x20);
    FUN_00566d10(*(void **)((int)this + 0x44),(int)this + 0x24);
    if (*(float *)((int)this + 0x28) < (float)*(byte *)((int)this + 0x1b) * 0.003921569) {
      *(char *)((int)this + 0x1b) = (char)(int)(*(float *)((int)this + 0x28) * 255.0);
    }
    if (*(float *)((int)this + 0x2c) < (float)*(byte *)((int)this + 0x1f) * 0.003921569) {
      *(char *)((int)this + 0x1f) = (char)(int)(*(float *)((int)this + 0x2c) * 255.0);
    }
    if (*(float *)((int)this + 0x30) < (float)*(byte *)((int)this + 0x23) * 0.003921569) {
      *(char *)((int)this + 0x23) = (char)(int)(*(float *)((int)this + 0x30) * 255.0);
    }
    if (*(float *)((int)this + 0x34) < (float)*(byte *)((int)this + 0x27) * 0.003921569) {
      *(char *)((int)this + 0x27) = (char)(int)(*(float *)((int)this + 0x34) * 255.0);
    }
    FUN_00566d10(*(void **)((int)this + 0x44),(int)this + 300);
    fVar16 = local_a8;
    fVar18 = fVar18 - *(float *)(*(int *)((int)this + 0x44) + 0x24);
    fVar18 = fVar18 * fVar18;
    uVar7 = *(uint *)(*(int *)((int)this + 0x44) + 0x3c) >> 3 & 0x1f;
    fStack_74 = (fVar13 - fVar17) * fVar18;
    fStack_78 = (fVar15 - local_a8) * fVar18;
    local_a0 = CONCAT44(fVar17,local_a8);
    if ((uVar7 == 10) || (fVar14 = fVar13, uVar7 == 0xb)) {
      fStack_a4 = fStack_74 * 0.5 + fVar17;
      fVar14 = fVar13 - fStack_74 * 0.5;
      fStack_ac = fVar14;
    }
    if ((uVar7 == 10) || (uVar7 == 0xc)) {
      local_a8 = fStack_78 * 0.5 + local_a8;
      local_b0 = local_b0 - fStack_78 * 0.5;
    }
    if (uVar7 == 0xd) {
      fStack_a4 = fStack_74 + fStack_a4;
    }
    else if (uVar7 == 0xe) {
      fVar14 = fVar14 - fStack_74;
      fStack_ac = fVar14;
    }
    else if (uVar7 == 0x10) {
      local_a8 = fStack_78 + local_a8;
    }
    else if (uVar7 == 0xf) {
      local_b0 = local_b0 - fStack_78;
    }
    local_8c = fVar15;
    if ((uVar7 == 0x16) || (fStack_88 = fVar13, uVar7 == 0x17)) {
      fStack_88 = fVar13 - fStack_74 * 0.5;
      local_a0 = CONCAT44(fStack_74 * 0.5 + fVar17,fVar16);
      FUN_00605d00(&local_a0,*param_1);
      fVar14 = fStack_ac;
    }
    uVar7 = *(uint *)(*(int *)((int)this + 0x44) + 0x3c) >> 3 & 0x1f;
    if ((uVar7 == 0x16) || (uVar7 == 0x18)) {
      local_a0 = CONCAT44(local_a0._4_4_,fStack_78 * 0.5 + (float)local_a0);
      local_8c = local_8c - fStack_78 * 0.5;
      FUN_00605d00(&local_a0,*param_1);
      fVar14 = fStack_ac;
    }
    uVar7 = *(uint *)(*(int *)((int)this + 0x44) + 0x3c) >> 3 & 0x1f;
    if (uVar7 == 0x19) {
      local_a0 = CONCAT44(fStack_74 + (float)local_a0._4_4_,(float)local_a0);
LAB_00547950:
      iVar11 = *param_1;
    }
    else if (uVar7 == 0x1a) {
      iVar11 = *param_1;
      fStack_88 = fStack_88 - fStack_74;
    }
    else {
      if (uVar7 != 0x1c) {
        if (uVar7 != 0x1b) goto LAB_00547966;
        local_8c = local_8c - fStack_78;
        goto LAB_00547950;
      }
      iVar11 = *param_1;
      local_a0 = CONCAT44(local_a0._4_4_,fStack_78 + (float)local_a0);
    }
    FUN_00605d00(&local_a0,iVar11);
    fVar14 = fStack_ac;
  }
LAB_00547966:
  fVar13 = 0.0;
  local_8c = 0.0;
  local_a0 = local_a0 & 0xffffffff00000000;
  FUN_00606940(&local_8c,(float *)&local_a0,*param_1);
  fVar18 = local_a8;
  fVar15 = local_b0;
  if (local_b0 < local_a8) {
    fVar18 = local_b0;
    fVar15 = local_a8;
  }
  fVar17 = fStack_a4;
  fVar16 = fVar14;
  if (fVar14 < fStack_a4) {
    fVar17 = fVar14;
    fVar16 = fStack_a4;
  }
  if ((((((float)local_a0 < fVar18) || (fVar15 < local_8c)) || ((float)local_a0._4_4_ < fVar17)) ||
      (fVar16 < fStack_88)) && ((*(byte *)((int)this + 0x58) & 2) == 0)) {
    FUN_006060a0();
    return 0;
  }
  fVar18 = *(float *)(*(int *)((int)this + 0x3c) + 0x13c);
  fVar15 = *(float *)((int)this + 0x38);
  local_a0 = 0;
  fStack_98 = 0.0;
  puStack_94 = (undefined4 *)0x0;
  pbVar8 = (byte *)((int)&local_a0 + 1);
  pbVar10 = (byte *)((int)this + 0x1a);
  iVar11 = 4;
  do {
    bVar2 = pbVar10[1];
    pbVar8[1] = *pbVar10;
    pbVar8[-1] = pbVar10[-2];
    pbVar8[2] = bVar2;
    *pbVar8 = pbVar10[-1];
    pbVar8[2] = (byte)(int)((float)pbVar8[2] * fVar18);
    *pbVar8 = (byte)(int)((float)*pbVar8 * fVar18);
    pbVar8[-1] = (byte)(int)((float)pbVar8[-1] * fVar18);
    pbVar8[1] = (byte)(int)((float)pbVar8[1] * fVar18);
    pbVar8[2] = (byte)(int)((float)pbVar8[2] * fVar15);
    *pbVar8 = (byte)(int)((float)*pbVar8 * fVar15);
    pbVar8[-1] = (byte)(int)((float)pbVar8[-1] * fVar15);
    pbVar8[1] = (byte)(int)((float)pbVar8[1] * fVar15);
    pbVar10 = pbVar10 + 4;
    pbVar8 = pbVar8 + 4;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  if (((*(char *)((int)this + 0x1b) == '\0') && (*(char *)((int)this + 0x1f) == '\0')) &&
     ((*(char *)((int)this + 0x23) == '\0' && (*(char *)((int)this + 0x27) == '\0'))))
  goto LAB_00548156;
  puVar1 = (undefined4 *)((int)this + 0x130);
  if (*(int *)((int)this + 0x130) == 0) {
    iVar11 = *(int *)((int)this + 0x40);
    if (((iVar11 != 0) && (((byte)*(undefined4 *)(iVar11 + 0x3c) & 0xf8) == 0x88)) &&
       (fVar13 < *(float *)(iVar11 + 0x10))) goto LAB_00548156;
    FUN_005ebb90(&local_a8,(float)local_a0,local_a0._4_4_,fStack_98,puStack_94);
  }
  else {
    uVar3 = *(ushort *)((int)this + 0x7c);
    fStack_84 = (float)(uint)uVar3;
    if ((uVar3 & 0x200) != 0) {
      fStack_70 = 0.0;
      fStack_6c = local_a8;
      fStack_68 = fStack_a4;
      fStack_64 = local_b0;
      fStack_54 = fStack_98;
      puStack_50 = puStack_94;
      fStack_60 = fVar14;
      fStack_5c = (float)local_a0;
      fStack_58 = (float)local_a0._4_4_;
      FUN_0040c639();
      fStack_84 = (float)CONCAT22(fStack_84._2_2_,in_FPUControlWord);
      iStack_40 = (int)*(short *)((int)this + 0xb8);
      iStack_48 = (int)*(short *)((int)this + 0xb4);
      iStack_44 = (int)*(short *)((int)this + 0xb6);
      uVar3 = *(ushort *)((int)this + 0x7c);
      uStack_38 = uVar3 >> 8 & 1;
      fStack_78 = (float)(in_FPUControlWord | 0xc00);
      uStack_4c = uVar3 >> 2 & 1;
      uStack_3c = uVar3 >> 7 & 1;
      local_a0 = (ulonglong)ROUND((float)iStack_40 * *(float *)((int)this + 0xbc));
      fStack_30 = (float)local_a0;
      if ((*(byte *)((int)this + 0x58) & 1) != 0) {
        piVar9 = FUN_0056c100((int *)&fStack_80);
        fStack_84 = (float)CONCAT22(fStack_84._2_2_,in_FPUControlWord);
        fStack_78 = (float)(in_FPUControlWord | 0xc00);
        local_a0 = (ulonglong)ROUND(*(float *)(*piVar9 + 0x1c));
        *(float *)((int)this + 0x54) = (float)local_a0;
        if (fStack_80 != 0.0) {
          InterlockedDecrement((LONG *)((int)fStack_80 + 4));
        }
        *(uint *)((int)this + 0x58) = *(uint *)((int)this + 0x58) & 0xfffffffe;
      }
      uStack_34 = *(undefined4 *)((int)this + 0x54);
      FUN_005ed910(&fStack_70,(int)param_1,*(byte *)((int)this + 0x7c) & 3);
      fVar14 = fStack_ac;
      if (fStack_70 != 0.0) {
        piVar9 = (int *)(*(int *)(*(int *)((int)fStack_70 + 8) + 4) + 8 + (int)fStack_70);
        uVar7 = InterlockedDecrement(piVar9 + 1);
        fVar14 = fStack_ac;
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar9 + 0xc))();
          }
          FUN_0056f130();
          fVar14 = fStack_ac;
        }
      }
      goto LAB_00548156;
    }
    if ((uVar3 & 0x40) != 0) {
      fStack_70 = 0.0;
      fStack_54 = fStack_98;
      fStack_6c = local_a8;
      fStack_68 = fStack_a4;
      fStack_64 = local_b0;
      puStack_50 = puStack_94;
      fStack_60 = fVar14;
      fStack_5c = (float)local_a0;
      fStack_58 = (float)local_a0._4_4_;
      FUN_0040c639();
      iStack_48 = *(int *)((int)this + 0xac);
      uStack_4c = *(byte *)((int)this + 0x7c) >> 2 & 1;
      iStack_44 = *(int *)((int)this + 0xb0);
      FUN_005eda90((int)param_1);
      fVar14 = fStack_ac;
      if (fStack_70 != 0.0) {
        piVar9 = (int *)(*(int *)(*(int *)((int)fStack_70 + 8) + 4) + 8 + (int)fStack_70);
        uVar7 = InterlockedDecrement(piVar9 + 1);
        fVar14 = fStack_ac;
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar9 + 0xc))();
          }
          FUN_0056f130();
          fVar14 = fStack_ac;
        }
      }
      goto LAB_00548156;
    }
    iVar11 = *(int *)((int)this + 0x40);
    if (((iVar11 != 0) && (((byte)*(undefined4 *)(iVar11 + 0x3c) & 0xf8) == 0x88)) &&
       (fVar13 < *(float *)(iVar11 + 0x10))) goto LAB_00548156;
    this_00 = (char *)FUN_00548d10();
    if ((*(byte *)((int)this + 0x128) & 0x10) == 0) {
      if ((this_00 == (char *)0x0) || (*this_00 == '\0')) {
        if (((uint)fStack_84 & 0x20) == 0) {
          FUN_005ebe40((int)param_1,puVar1,&local_a8,&local_b0,(float)local_a0,local_a0._4_4_,
                       (int)fStack_98,puStack_94,((uint)fStack_84 & 0xffff) >> 2 & 1,
                       (uint)fStack_84 & 3,0);
        }
        else {
          FUN_005ec810((int)param_1,puVar1,&local_a8,&local_b0,(float)local_a0,local_a0._4_4_,
                       (int)fStack_98,puStack_94,((uint)fStack_84 & 0xffff) >> 2 & 1);
        }
      }
      else {
        FUN_005ec1b0(this_00,(int)param_1,puVar1,&local_a8,&local_b0,(float)local_a0,
                     (int)local_a0._4_4_);
      }
    }
    else {
      puVar5 = *(undefined4 **)((int)this + 0x138);
      uStack_28 = *puVar5;
      uStack_24 = puVar5[1];
      uStack_20 = puVar5[4];
      uStack_1c = puVar5[5];
      uStack_18 = puVar5[8];
      uStack_14 = puVar5[9];
      uStack_10 = puVar5[0xc];
      uStack_c = puVar5[0xd];
      if (this_00 == (char *)0x0) {
        FUN_005ed300(param_1,puVar1,&uStack_28,&uStack_20,&uStack_10,(float)local_a0,local_a0._4_4_,
                     puStack_94,fStack_98,(uint)fStack_84 >> 2 & 1);
      }
      else {
        fStack_68 = *(float *)((int)this + 0x144);
        fStack_5c = *(float *)((int)this + 0x148);
        fStack_70 = fVar13;
        fStack_6c = fVar13;
        fStack_64 = fVar13;
        fStack_60 = fVar13;
        fStack_58 = fStack_68;
        fStack_54 = fStack_5c;
        FUN_005ec500(this_00,param_1,puVar1,&uStack_28,&uStack_20,&uStack_10,&uStack_18,
                     (float)local_a0,local_a0._4_4_,puStack_94);
      }
    }
  }
  iVar11 = *(int *)((int)this + 0x40);
  fVar14 = fStack_ac;
  if (((iVar11 != 0) && (((byte)*(undefined4 *)(iVar11 + 0x3c) & 0xf8) == 0x88)) &&
     (*(int *)((int)this + 0x14) == 1)) {
    uVar6 = *(undefined4 *)(iVar11 + 0x34);
    FUN_005ebb90(&local_a8,uVar6,uVar6,uVar6,uVar6);
    fVar14 = fStack_ac;
  }
LAB_00548156:
  if ((((*(ushort *)((int)this + 0x128) & 1) != 0) && (*(char *)((int)this + 0x12f) != '\0')) &&
     (fStack_84 = 0.0, (*(ushort *)((int)this + 0x128) & 0xe) != 0)) {
    do {
      uVar6 = *(undefined4 *)((int)this + 300);
      local_a0 = CONCAT44(fStack_a4,local_b0);
      local_8c = local_a8;
      fStack_88 = fVar14;
      FUN_005eba10(&local_a8,uVar6);
      FUN_005eba10((undefined4 *)&local_a0,uVar6);
      FUN_005eba10(&local_b0,uVar6);
      FUN_005eba10(&local_8c,uVar6);
      local_a8 = local_a8 - 1.0;
      fStack_a4 = fStack_a4 - 1.0;
      local_b0 = local_b0 + 1.0;
      fStack_84 = (float)((int)fStack_84 + 1);
      fVar14 = fStack_ac + 1.0;
      fStack_ac = fVar14;
    } while ((int)fStack_84 < (int)(*(byte *)((int)this + 0x128) >> 1 & 7));
  }
  FUN_006060a0();
  return 1;
}

