// FUN_005392a0 at 005392a0

uint __fastcall FUN_005392a0(int param_1)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  undefined4 local_8;
  
  fVar6 = 3.4028235e+38;
  local_8 = 0;
  uVar3 = 1;
  if (3 < *(int *)(param_1 + 0x58) + -1) {
    uVar2 = *(uint *)(param_1 + 100);
    iVar5 = 0x2c;
    uVar4 = 3;
    do {
      if (((uVar2 & 1 << ((byte)uVar3 & 0x1f)) == 0) &&
         (fVar1 = *(float *)(*(int *)(param_1 + 0x54) + 0x18 + iVar5), fVar1 < fVar6)) {
        fVar6 = fVar1;
        local_8 = uVar3;
      }
      if (((uVar2 & 1 << ((byte)uVar4 - 1 & 0x1f)) == 0) &&
         (fVar1 = *(float *)(*(int *)(param_1 + 0x54) + 0x44 + iVar5), fVar1 < fVar6)) {
        local_8 = uVar4 - 1;
        fVar6 = fVar1;
      }
      if (((uVar2 & 1 << ((byte)uVar4 & 0x1f)) == 0) &&
         (fVar1 = *(float *)(*(int *)(param_1 + 0x54) + 0x70 + iVar5), fVar1 < fVar6)) {
        fVar6 = fVar1;
        local_8 = uVar4;
      }
      if (((uVar2 & 1 << ((byte)(uVar4 + 1) & 0x1f)) == 0) &&
         (fVar1 = *(float *)(*(int *)(param_1 + 0x54) + 0x9c + iVar5), fVar1 < fVar6)) {
        fVar6 = fVar1;
        local_8 = uVar4 + 1;
      }
      uVar3 = uVar3 + 4;
      uVar4 = uVar4 + 4;
      iVar5 = iVar5 + 0xb0;
    } while (uVar3 < *(int *)(param_1 + 0x58) - 3U);
  }
  if (uVar3 < *(uint *)(param_1 + 0x58)) {
    iVar5 = uVar3 * 0x2c;
    do {
      if (((*(uint *)(param_1 + 100) & 1 << ((byte)uVar3 & 0x1f)) == 0) &&
         (fVar1 = *(float *)(*(int *)(param_1 + 0x54) + 0x18 + iVar5), fVar1 < fVar6)) {
        fVar6 = fVar1;
        local_8 = uVar3;
      }
      uVar3 = uVar3 + 1;
      iVar5 = iVar5 + 0x2c;
    } while (uVar3 < *(uint *)(param_1 + 0x58));
  }
  return local_8;
}

