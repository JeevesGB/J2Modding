// FUN_005fa780 at 005fa780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005fa780(void *this,int *param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float in_XMM0_Da;
  float fVar9;
  void *pvVar10;
  double dVar11;
  void *pvVar12;
  undefined8 *puVar13;
  void *local_198;
  float local_194;
  void *local_190;
  float local_18c;
  float local_188;
  void *local_184;
  void *local_180;
  void *local_17c;
  undefined8 local_178 [14];
  undefined4 local_108 [16];
  int local_c8;
  
  if ((*(int *)((int)this + 0x20) == 0) && (*(int *)((int)this + 0x24) == 0)) {
    return;
  }
  local_190 = this;
  if ((DAT_0078105c != 0) && (FUN_00573210(), in_XMM0_Da < 20.0)) {
    return;
  }
  FUN_004534f0();
  iVar5 = *param_1;
  if ((iVar5 == 0) ||
     (iVar3 = FUN_0056f040(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5), iVar3 == 0)) {
    iVar5 = 0;
  }
  local_198 = *(void **)((int)this + 0x50);
  puVar13 = local_178;
  fVar8 = FUN_005eee50();
  FUN_005ae750((int)local_198,(float)fVar8,puVar13);
  if (iVar5 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  pvVar2 = local_190;
  puVar6 = local_108;
  puVar7 = (undefined4 *)((int)local_190 + 0xac);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  DAT_007a0cb0 = 0;
  if (DAT_007d4958 == 0) {
    DAT_007d4958 = 1;
  }
  *(undefined4 *)(DAT_007af28c + 0x44) = 4;
  FUN_005da930();
  pvVar12 = (void *)0x0;
  if ((DAT_0078105c == 0) ||
     (pvVar12 = (void *)0x0, FUN_00573210(), local_198 = DAT_007954c0, 20.0 <= in_XMM0_Da)) {
    if ((float)DAT_007a0d74 == (float)pvVar12) {
      if (*(int *)((int)pvVar2 + 0x90) != 0) {
        local_198 = *(void **)((int)pvVar2 + 0x30);
        goto LAB_005fa8d1;
      }
    }
    else {
      local_198 = DAT_007a0d74;
      if (*(int *)((int)pvVar2 + 0x90) != 0) goto LAB_005fa8d1;
    }
    local_198 = pvVar12;
  }
LAB_005fa8d1:
  if (*(float *)((int)pvVar2 + 0x3c) == (float)pvVar12) {
    local_188 = *(float *)((int)pvVar2 + 0x68);
  }
  else {
    fVar9 = *(float *)((int)pvVar2 + 0x3c) - *(float *)((int)pvVar2 + 0x38);
    pvVar10 = pvVar12;
    if (fVar9 != (float)pvVar12) {
      pvVar10 = (void *)((*(float *)((int)pvVar2 + 0x34) - *(float *)((int)pvVar2 + 0x38)) / fVar9);
      if (((float)pvVar12 <= (float)pvVar10) && (pvVar12 = pvVar10, 1.0 < (float)pvVar10)) {
        pvVar12 = (void *)0x3f800000;
      }
      dVar11 = (double)(float)pvVar12;
      FUN_006d2b02();
      pvVar12 = (void *)(float)dVar11;
      pvVar10 = (void *)0x0;
    }
    local_188 = ((1.0 - (float)pvVar12) * *(float *)((int)pvVar2 + 0x4c) +
                *(float *)((int)pvVar2 + 0x48) * (float)pvVar12) * *(float *)((int)pvVar2 + 0x68);
    pvVar12 = pvVar10;
  }
  iVar5 = DAT_007af28c;
  fVar9 = 1.0;
  _DAT_007af370 = local_188;
  _DAT_007af374 = pvVar12;
  _DAT_007af378 = local_198;
  _DAT_007af37c = pvVar12;
  if (0xe < *(uint *)(DAT_007af28c + 0x68)) {
    *(undefined4 *)(DAT_007af28c + 0x68) = 0xe;
  }
  if (*(uint *)(iVar5 + 0x6c) < 0xf) {
    *(undefined4 *)(iVar5 + 0x6c) = 0xf;
  }
  local_184 = pvVar12;
  local_180 = local_198;
  local_17c = pvVar12;
  FUN_005dda90(*(int *)(DAT_007d4710 + 0xe0),&local_188);
  iVar5 = *param_1;
  DAT_007a0d90 = 1;
  local_198 = pvVar12;
  local_190 = pvVar12;
  FUN_00606940((float *)&local_198,(float *)&local_190,iVar5);
  local_188 = (float)local_190 - fVar9;
  local_184 = (void *)(local_18c - fVar9);
  local_190 = (void *)((float)local_198 + fVar9);
  local_18c = local_194 + fVar9;
  FUN_006061c0(iVar5,(int *)((int)pvVar2 + 0x54),(float *)&local_190);
  *(undefined4 *)(DAT_007af28c + 0x44) = 0;
  FUN_005da930();
  DAT_007a0d90 = 0;
  if (local_c8 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_c8 + 4) + 4) + 4 + local_c8);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

