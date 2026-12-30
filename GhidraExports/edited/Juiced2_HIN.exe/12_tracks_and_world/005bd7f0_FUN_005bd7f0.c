// FUN_005bd7f0 at 005bd7f0

undefined4 __thiscall FUN_005bd7f0(void *this,float param_1)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  float in_XMM0_Da;
  float fVar10;
  int local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  if (*(int *)((int)this + 0xc) == 1) {
    FUN_005bbf80();
  }
  local_a0 = *(float *)((int)this + 4);
  local_9c = 0;
  if (*(int *)((int)this + 0x18) == 0) {
    return 1;
  }
  local_a4 = 0;
  FUN_005c0490(*(uint *)((int)local_a0 + 0x34) >> 1 & 1,*(char *)((int)this + 0x2c),
               *(float *)((int)local_a0 + 0x28),param_1,*(float *)((int)local_a0 + 0x38),
               *(float *)((int)local_a0 + 0x3c),*(float *)((int)this + 0x20),
               *(float *)((int)this + 0x24),&local_a4);
  if ((((*(byte *)((int)local_a0 + 0x34) & 1) == 0) &&
      ((*(uint *)((int)local_a0 + 0x34) >> 1 & 1) == 0)) &&
     (*(float *)((int)this + 0x1c) == *(float *)((int)local_a0 + 0x2c))) {
    local_9c = 1;
  }
  if (((*(uint *)((int)local_a0 + 0x34) >> 1 & 1) != 0) && (local_a4 != 0)) {
    fVar10 = -0.0 - *(float *)((int)local_a0 + 0x30);
    *(float *)((int)local_a0 + 0x30) = fVar10;
    if (0.0 <= fVar10) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0xffffffff;
    }
    *(undefined4 *)((int)this + 0x2c) = uVar6;
    uVar6 = *(undefined4 *)((int)local_a0 + 0x28);
    *(undefined4 *)((int)local_a0 + 0x28) = *(undefined4 *)((int)local_a0 + 0x2c);
    *(undefined4 *)((int)local_a0 + 0x2c) = uVar6;
  }
  if (0.0 <= in_XMM0_Da) {
    if (1.0 < in_XMM0_Da) {
      in_XMM0_Da = 1.0;
    }
  }
  else {
    in_XMM0_Da = 0.0;
  }
  iVar5 = *(int *)(*(int *)((int)this + 0x18) + 0x20);
  local_a0 = in_XMM0_Da * 6.2831855;
  if (iVar5 != 0) {
    iVar7 = FUN_0056f040(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    local_a4 = iVar5;
    if (iVar7 != 0) goto LAB_005bd94d;
  }
  local_a4 = 0;
LAB_005bd94d:
  local_98 = *(undefined8 *)((int)this + 0x30);
  iVar5 = *(int *)((int)this + 0x18);
  local_90 = *(undefined8 *)((int)this + 0x38);
  local_88 = *(undefined8 *)((int)this + 0x40);
  local_80 = *(undefined8 *)((int)this + 0x48);
  local_78 = *(undefined8 *)((int)this + 0x50);
  local_70 = *(undefined8 *)((int)this + 0x58);
  local_40 = 0x3f800000;
  local_54 = 0x3f800000;
  local_68 = 0x3f800000;
  local_48 = 0;
  local_58 = 0;
  local_44 = 0;
  local_64 = 0;
  local_50 = 0;
  local_60 = 0;
  local_3c = 0;
  local_4c = 0;
  local_5c = 0;
  FUN_0040d3ff(local_a0);
  puVar8 = (undefined8 *)FUN_0040d4db(&local_68,(float *)&local_98);
  uVar2 = puVar8[5];
  iVar7 = *(int *)((int)this + 0x18);
  uVar3 = puVar8[2];
  local_90 = CONCAT44(*(undefined4 *)(iVar5 + 0x38),(int)puVar8[1]);
  uVar4 = puVar8[4];
  local_80 = CONCAT44(*(undefined4 *)(iVar5 + 0x48),(int)puVar8[3]);
  uVar6 = *(undefined4 *)(iVar5 + 0x58);
  *(undefined8 *)(iVar7 + 0x2c) = *puVar8;
  *(undefined8 *)(iVar7 + 0x34) = local_90;
  *(undefined8 *)(iVar7 + 0x3c) = uVar3;
  *(undefined8 *)(iVar7 + 0x44) = local_80;
  local_70 = CONCAT44(uVar6,(int)uVar2);
  *(undefined8 *)(iVar7 + 0x4c) = uVar4;
  *(undefined8 *)(iVar7 + 0x54) = local_70;
  FUN_005b64f0();
  if (local_a4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_a4 + 4) + 4) + 4 + local_a4);
    uVar9 = InterlockedDecrement(piVar1 + 1);
    if ((uVar9 & 0x3fff) == 0) {
      if (0x4000 < (uVar9 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return local_9c;
}

