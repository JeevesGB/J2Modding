// FUN_005bce40 at 005bce40

undefined4 __thiscall FUN_005bce40(void *this,float param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  float in_XMM0_Da;
  float fVar8;
  float local_ac;
  undefined4 local_a4;
  int local_a0;
  float local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if (*(int *)((int)this + 0xc) == 1) {
    FUN_005bbf80();
  }
  iVar4 = *(int *)((int)this + 4);
  local_a4 = 0;
  if ((*(int *)((int)this + 0x14) == 0) || (*(int *)((int)this + 0x1c) == 0)) {
    return 1;
  }
  if (*(code **)((int)this + 0x34) == (code *)0x0) {
    local_a0 = 0;
    FUN_005c0490(*(uint *)(iVar4 + 0x54) >> 1 & 1,*(char *)((int)this + 0x30),
                 *(float *)(iVar4 + 0x48),param_1,*(float *)(iVar4 + 0x58),*(float *)(iVar4 + 0x5c),
                 *(float *)((int)this + 0x24),*(float *)((int)this + 0x28),&local_a0);
    if ((((*(byte *)(iVar4 + 0x54) & 1) == 0) && ((*(uint *)(iVar4 + 0x54) >> 1 & 1) == 0)) &&
       (*(float *)((int)this + 0x20) == *(float *)(iVar4 + 0x4c))) {
      local_a4 = 1;
    }
    local_9c = in_XMM0_Da;
    if (((*(uint *)(iVar4 + 0x54) >> 1 & 1) != 0) && (local_a0 != 0)) {
      fVar8 = -0.0 - *(float *)(iVar4 + 0x50);
      *(float *)(iVar4 + 0x50) = fVar8;
      if (0.0 <= fVar8) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0xffffffff;
      }
      *(undefined4 *)((int)this + 0x30) = uVar3;
      uVar3 = *(undefined4 *)(iVar4 + 0x48);
      *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar4 + 0x4c);
      *(undefined4 *)(iVar4 + 0x4c) = uVar3;
    }
  }
  else {
    (**(code **)((int)this + 0x34))(param_1);
    local_9c = *(float *)((int)this + 0x20);
  }
  pcVar2 = *(code **)(**(int **)((int)this + 0x14) + 0x10);
  if ((*(int **)((int)this + 0x14))[0x4b] == 0) {
    iVar4 = (*pcVar2)();
  }
  else {
    iVar4 = (*pcVar2)();
    iVar4 = iVar4 + -1;
  }
  local_ac = (float)iVar4;
  if (iVar4 < 0) {
    local_ac = local_ac + 4.2949673e+09;
  }
  local_ac = local_ac * local_9c;
  if (local_ac < 0.0) {
    local_ac = 0.0;
  }
  pcVar2 = *(code **)(**(int **)((int)this + 0x14) + 0x10);
  if ((*(int **)((int)this + 0x14))[0x4b] == 0) {
    iVar4 = (*pcVar2)();
  }
  else {
    iVar4 = (*pcVar2)();
    iVar4 = iVar4 + -1;
  }
  fVar8 = (float)iVar4;
  if (iVar4 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  if (fVar8 < local_ac) {
    pcVar2 = *(code **)(**(int **)((int)this + 0x14) + 0x10);
    if ((*(int **)((int)this + 0x14))[0x4b] == 0) {
      iVar4 = (*pcVar2)();
    }
    else {
      iVar4 = (*pcVar2)();
      iVar4 = iVar4 + -1;
    }
    local_ac = (float)iVar4;
    if (iVar4 < 0) {
      local_ac = local_ac + 4.2949673e+09;
    }
  }
  iVar4 = *(int *)(*(int *)((int)this + 0x1c) + 0x20);
  if ((iVar4 == 0) ||
     (iVar5 = FUN_0056f040(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4), iVar5 == 0)) {
    iVar4 = 0;
  }
  uStack_70 = 0x3f800000;
  uStack_84 = 0x3f800000;
  uStack_98 = 0x3f800000;
  uStack_78 = 0;
  uStack_88 = 0;
  uStack_74 = 0;
  uStack_94 = 0;
  uStack_80 = 0;
  uStack_90 = 0;
  uStack_6c = 0;
  uStack_7c = 0;
  uStack_8c = 0;
  FUN_005c2550(*(void **)((int)this + 0x14),local_ac);
  if (iVar4 == 0) {
    iVar4 = *(int *)((int)this + 0x1c);
    *(ulonglong *)(iVar4 + 0x2c) = CONCAT44(uStack_94,uStack_98);
    *(ulonglong *)(iVar4 + 0x34) = CONCAT44(uStack_8c,uStack_90);
    *(ulonglong *)(iVar4 + 0x3c) = CONCAT44(uStack_84,uStack_88);
    *(ulonglong *)(iVar4 + 0x44) = CONCAT44(uStack_7c,uStack_80);
    *(ulonglong *)(iVar4 + 0x4c) = CONCAT44(uStack_74,uStack_78);
    *(ulonglong *)(iVar4 + 0x54) = CONCAT44(uStack_6c,uStack_70);
    FUN_005b64f0();
    return local_a4;
  }
  pfVar6 = (float *)FUN_0040d296((float *)((uint)(*(uint *)(iVar4 + 0xc4) < *(uint *)(iVar4 + 200))
                                           * 0x30 + iVar4 + 100));
  FUN_0040d4db(&uStack_98,pfVar6);
  iVar5 = *(int *)((int)this + 0x1c);
  *(undefined8 *)(iVar5 + 0x2c) = uStack_68;
  *(undefined8 *)(iVar5 + 0x34) = uStack_60;
  *(undefined8 *)(iVar5 + 0x3c) = uStack_58;
  *(undefined8 *)(iVar5 + 0x44) = uStack_50;
  *(undefined8 *)(iVar5 + 0x4c) = uStack_48;
  *(undefined8 *)(iVar5 + 0x54) = uStack_40;
  FUN_005b64f0();
  piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
  uVar7 = InterlockedDecrement(piVar1 + 1);
  if ((uVar7 & 0x3fff) == 0) {
    if (0x4000 < (uVar7 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  return local_a4;
}

