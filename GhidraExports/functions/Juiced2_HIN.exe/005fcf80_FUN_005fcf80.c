// FUN_005fcf80 at 005fcf80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005fcf80(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  float fVar4;
  
  iVar1 = *(int *)(*(int *)((int)this + 8) + 0x1c);
  fVar4 = 1.0 / *(float *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x20) + 0xc) + 0x58) + 0x448);
  *(float *)(iVar1 + 0xbc) = fVar4;
  *(float *)(*(int *)(*(int *)((int)this + 8) + 0x20) + 0xbc) = fVar4;
  *(float *)(*(int *)(*(int *)((int)this + 8) + 0x24) + 0xbc) = fVar4;
  *(float *)(*(int *)(*(int *)((int)this + 8) + 0x28) + 0xbc) = fVar4;
  *(float *)(*(int *)(*(int *)((int)this + 8) + 0x2c) + 0xbc) = fVar4;
  *(float *)(*(int *)(*(int *)((int)this + 8) + 0x30) + 0xbc) = fVar4;
  if (*(int *)((int)this + 0x1c) == 1) {
    DAT_007a0db0 = 0;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x18))();
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 0xc) = DAT_007a0cc8;
  }
  if (*(int *)((int)this + 0xc) == 0) {
    bVar3 = DAT_0078105c == 0;
    if (!bVar3) {
      if (DAT_00781040 < DAT_007698c0) {
        if (DAT_00781044 < DAT_007698c0) {
          uVar2 = (uint)(DAT_00781040 < DAT_00781044);
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 1;
      }
      fVar4 = (float)(&DAT_00781038)[uVar2];
      if (DAT_0078105c == 0) {
        fVar4 = 1.0;
      }
      fVar4 = fVar4 * 100.0;
      if (fVar4 < 40.0) {
        return;
      }
      FUN_00573210();
      if (60.0 <= fVar4) {
        bVar3 = true;
      }
    }
    _DAT_007a0e98 = 0;
    _DAT_007a0ea0 = 0;
    _DAT_007a0ea8 = 0;
    _DAT_007a0eb0 = 0;
    _DAT_007a0eb8 = 0;
    _DAT_007a0ec0 = 0;
    _DAT_007a0ec8 = 0;
    _DAT_007a0ed0 = 0;
    if (*(int *)(*(int *)((int)this + 8) + 0x4c) != 0) {
      if (*(int *)(*(int *)((int)this + 8) + 0x50) == 0) {
        _DAT_007a0e98 = 0;
        _DAT_007a0ea0 = 0;
        _DAT_007a0ea8 = 0;
        _DAT_007a0eb0 = 0;
        _DAT_007a0eb8 = 0;
        _DAT_007a0ec0 = 0;
        _DAT_007a0ec8 = 0;
        _DAT_007a0ed0 = 0;
        return;
      }
      iVar1 = (**(code **)(*(int *)*param_1 + 0x18))();
      if (iVar1 != 0) {
        *(undefined4 *)(*(int *)((int)this + 8) + 0x50) = 0;
      }
    }
    DAT_007a0d92 = 1;
    if (1 < DAT_007a0db0) {
      DAT_007a0db0 = 0;
    }
    uVar2 = 0;
    iVar1 = DAT_007a0db0;
    do {
      if (*(int *)((int)this + 0x1c) == 0) {
        if ((bVar3) || (*(char *)(uVar2 + 0x76989c + iVar1 * 6) != '\0')) goto LAB_005fd141;
      }
      else {
        bVar3 = true;
LAB_005fd141:
        (**(code **)(*(int *)*param_1 + 0x14))(*(int *)((int)this + 8) + 4 + uVar2 * 4);
        iVar1 = DAT_007a0db0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 6);
    if ((*(int *)((int)this + 0x1c) != 0) &&
       (uVar2 = *(int *)((int)this + 0x1c) + 1, *(uint *)((int)this + 0x1c) = uVar2, 2 < uVar2)) {
      *(undefined4 *)((int)this + 0x1c) = 0;
    }
    DAT_007a0d92 = 0;
  }
  return;
}

