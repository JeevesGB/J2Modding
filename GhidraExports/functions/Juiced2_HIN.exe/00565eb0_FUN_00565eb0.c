// FUN_00565eb0 at 00565eb0

undefined4 __thiscall FUN_00565eb0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined3 unaff_ESI;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_30 [2];
  float local_28;
  float local_24;
  int *local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_18 = 0.0;
  local_10 = 0.0;
  iVar2 = FUN_00546f40(this,param_1);
  if (iVar2 == 0) {
    return 0;
  }
  if (*(int *)((int)this + 0x14c) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x14c) + 0x18) = *(undefined4 *)((int)this + 0x194);
  }
  if (*(int *)((int)this + 0x150) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x150) + 0x18) = *(undefined4 *)((int)this + 0x198);
  }
  iVar2 = *(int *)((int)this + 0x3c);
  local_1c = (float)((int)this + 0x19c);
  if (*(uint *)((int)this + 0x1bc) < DAT_007698c0) {
    if (*(uint *)((int)this + 0x1c0) < DAT_007698c0) {
      uVar3 = (uint)(*(uint *)((int)this + 0x1bc) < *(uint *)((int)this + 0x1c0));
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  iVar4 = *(int *)(uVar3 * 0x10 + 4 + (int)local_1c) - *(int *)(uVar3 * 0x10 + (int)local_1c) >> 1;
  if (iVar4 == 0) {
    return 0;
  }
  if (iVar4 == 1) {
    return 0;
  }
  local_20 = *(int **)((int)this + 0x14c);
  if (local_20 == (int *)0x0) {
    return 0;
  }
  fVar9 = *(float *)(iVar2 + 0xe4);
  if (*(int *)((int)this + 0x234) == 0) {
    fVar10 = *(float *)(iVar2 + 0xd0);
    fVar8 = *(float *)(iVar2 + 0xd8);
    fVar5 = (float10)(**(code **)(*(int *)this + 0x1c))();
    local_18 = (float)((fVar5 + (float10)(fVar9 * fVar10)) * (float10)(fVar9 * fVar8));
    fVar9 = *(float *)(iVar2 + 0xe4);
    fVar10 = *(float *)(iVar2 + 0xd0);
    fVar6 = fVar9 * *(float *)(iVar2 + 0xd8);
    local_30[0] = fVar6;
    (**(code **)(*(int *)this + 0x1c))();
    fVar5 = (float10)FUN_00548dc0((int)this);
    fVar8 = *(float *)(iVar2 + 0xe8);
    fVar7 = *(float *)(iVar2 + 0xdc);
    local_10 = (float)((fVar5 + (float10)fVar6 + (float10)(fVar9 * fVar10)) * (float10)local_30[0]);
    local_30[0] = fVar8 * *(float *)(iVar2 + 0xd4);
    fVar5 = (float10)(**(code **)(*(int *)this + 0x20))();
    local_14 = (float)((fVar5 + (float10)local_30[0]) * (float10)(fVar8 * fVar7));
    fVar9 = *(float *)(iVar2 + 0xe8);
    fVar10 = *(float *)(iVar2 + 0xd4);
    fVar7 = fVar9 * *(float *)(iVar2 + 0xdc);
    local_28 = fVar7;
    fVar5 = (float10)(**(code **)(*(int *)this + 0x20))();
    FUN_00542ae0((int)this);
    fVar8 = *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd8) - 1.0;
    local_c = (fVar7 + (float)fVar5 + fVar9 * fVar10) * local_28;
    if (0.0 <= local_18) {
      if (local_18 <= fVar8) {
        fVar8 = local_18;
      }
    }
    else {
      fVar8 = 0.0;
    }
    fVar9 = *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd8);
    if (1.0 <= local_10) {
      fVar10 = local_10;
      if (fVar9 < local_10) {
        fVar10 = fVar9;
      }
    }
    else {
      fVar10 = 1.0;
    }
    fVar9 = *(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xdc) - 1.0;
    if (0.0 <= local_14) {
      if (local_14 <= fVar9) {
        fVar9 = local_14;
      }
    }
    else {
      fVar9 = 0.0;
    }
    fVar6 = *(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xdc);
    if (1.0 <= local_c) {
      if (local_c <= fVar6) {
        fVar6 = local_c;
      }
    }
    else {
      fVar6 = 1.0;
    }
    iVar4 = *param_1;
    local_28 = 0.0;
    local_30[0] = fVar7;
    local_18 = fVar8;
    local_14 = fVar9;
    FUN_00606940(&local_28,local_30,iVar4);
    local_18 = fVar8 + local_28;
    local_14 = local_24 + fVar9;
    local_10 = fVar10 + local_28;
    local_c = local_24 + fVar6;
  }
  else {
    fVar9 = (fVar9 * *(float *)(iVar2 + 0xd0) + *(float *)((int)this + 0x224)) * fVar9 *
            *(float *)(iVar2 + 0xd8);
    fVar8 = (*(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd0) + *(float *)((int)this + 0x22c) +
            *(float *)((int)this + 0x224)) * *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd8);
    fVar10 = (*(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xd4) + *(float *)((int)this + 0x228)) *
             *(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xdc);
    fVar7 = (*(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xd4) + *(float *)((int)this + 0x230) +
            *(float *)((int)this + 0x228)) * *(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xdc);
    fVar6 = *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd8) - 1.0;
    if (0.0 <= fVar9) {
      if (fVar6 < fVar9) {
        fVar9 = fVar6;
      }
    }
    else {
      fVar9 = 0.0;
    }
    fVar6 = *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd8);
    if (1.0 <= fVar8) {
      if (fVar6 < fVar8) {
        fVar8 = fVar6;
      }
    }
    else {
      fVar8 = 1.0;
    }
    fVar6 = *(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xdc) - 1.0;
    if (0.0 <= fVar10) {
      if (fVar6 < fVar10) {
        fVar10 = fVar6;
      }
    }
    else {
      fVar10 = 0.0;
    }
    fVar6 = *(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xdc);
    if (1.0 <= fVar7) {
      if (fVar7 <= fVar6) {
        fVar6 = fVar7;
      }
    }
    else {
      fVar6 = 1.0;
    }
    iVar4 = *param_1;
    local_28 = 0.0;
    local_18 = fVar9;
    local_14 = fVar10;
    FUN_00606940(&local_28,local_30,iVar4);
    local_18 = fVar9 + local_28;
    local_14 = local_24 + fVar10;
    local_10 = fVar8 + local_28;
    local_c = local_24 + fVar6;
  }
  FUN_00605d00(&local_18,iVar4);
  local_30[0] = *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd0);
  fVar9 = *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd8);
  if (*(int *)((int)this + 0x1e4) == 1) {
    fVar10 = fVar9;
    (**(code **)(*(int *)this + 0x1c))();
    fVar5 = (float10)FUN_00548dc0((int)this);
    fVar5 = (fVar5 + (float10)fVar10 + (float10)local_30[0]) * (float10)fVar9 + (float10)2.0;
    local_28 = fVar10;
  }
  else {
    if (*(int *)((int)this + 0x1e4) == 2) {
      fVar10 = fVar9;
      (**(code **)(*(int *)this + 0x1c))();
      fVar5 = (float10)FUN_00548dc0((int)this);
      fVar5 = ((fVar5 + (float10)fVar10 + (float10)local_30[0]) * (float10)fVar9 - (float10)2.0) -
              (float10)2.0 * (float10)*(float *)((int)this + 0x20c);
      local_28 = fVar10;
      goto LAB_00566456;
    }
    fVar10 = fVar9;
    FUN_00548dc0((int)this);
    local_28 = fVar10 * 0.5;
    fVar5 = (float10)(**(code **)(*(int *)this + 0x1c))();
    fVar5 = (fVar5 + (float10)local_28 + (float10)local_30[0]) * (float10)fVar9 - (float10)2.0;
  }
  fVar5 = fVar5 - (float10)*(float *)((int)this + 0x20c);
LAB_00566456:
  local_18 = (float)fVar5;
  fVar9 = *(float *)(*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0xd4) + 0x24);
  if (1.0 <= *(float *)((int)this + 0x21c)) {
    fVar10 = *(float *)((int)this + 0x218);
    if (*(float *)((int)this + 0x214) < fVar10) {
      *(float *)((int)this + 0x214) = *(float *)((int)this + 0x214) + fVar9;
    }
    fVar8 = *(float *)((int)this + 0x214);
    if (0.0 <= fVar8) {
      if (fVar10 < fVar8) {
        fVar8 = fVar10;
      }
    }
    else {
      fVar8 = 0.0;
    }
    *(float *)((int)this + 0x214) = fVar8;
    fVar9 = *(float *)((int)this + 0x210) * *(float *)((int)this + 0x214) * fVar9 * DAT_0078f2a0 +
            *(float *)((int)this + 0x20c);
    *(float *)((int)this + 0x20c) = fVar9;
    if (*(float *)((int)this + 0x208) < fVar9) {
      *(float *)((int)this + 0x20c) = *(float *)((int)this + 0x208) * -0.5;
    }
  }
  else {
    fVar9 = *(float *)((int)this + 0x21c) + fVar9;
    *(float *)((int)this + 0x21c) = fVar9;
    if (0.0 <= fVar9) {
      if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
      *(float *)((int)this + 0x21c) = fVar9;
    }
    else {
      *(undefined4 *)((int)this + 0x21c) = 0;
    }
  }
  fVar9 = *(float *)(iVar2 + 0xe8);
  fVar10 = *(float *)(iVar2 + 0xd4);
  fVar8 = fVar9 * *(float *)(iVar2 + 0xdc);
  local_30[0] = fVar8;
  FUN_00542ae0((int)this);
  local_28 = fVar8 * 0.5;
  fVar5 = (float10)(**(code **)(*(int *)this + 0x20))();
  piVar1 = local_20;
  local_14 = (float)((fVar5 + (float10)local_28) * (float10)local_30[0] + (float10)(fVar9 * fVar10))
  ;
  local_28 = (float)(**(code **)(*local_20 + 0x1c))(0,0);
  fVar9 = (float)(int)local_28;
  if ((int)local_28 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  iVar2 = *(int *)((int)this + 0x40);
  local_1c = fVar9 * 0.3 + local_1c;
  if (iVar2 != 0) {
    if (*(float *)(iVar2 + 0x20) <= 1.0 && *(float *)(iVar2 + 0x20) != 1.0) {
      *(undefined4 *)((int)this + 0x21c) = 0;
    }
    local_20 = (int *)(*(float *)(iVar2 + 0x2c) + (float)local_20);
    local_1c = *(float *)(iVar2 + 0x30) + local_1c;
  }
  if (*(uint *)((int)local_24 + 0x20) < DAT_007698c0) {
    if (*(uint *)((int)local_24 + 0x24) < DAT_007698c0) {
      uVar3 = (uint)(*(uint *)((int)local_24 + 0x20) < *(uint *)((int)local_24 + 0x24));
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 1;
  }
  iVar2 = *(int *)(uVar3 * 0x10 + (int)local_24);
  if (iVar2 != 0) {
    (**(code **)(*piVar1 + 0x30))
              (param_1,&local_20,iVar2,
               CONCAT13((char)(int)(*(float *)((int)this + 0x21c) * 255.0),unaff_ESI),0);
  }
  FUN_006060a0();
  return 1;
}

