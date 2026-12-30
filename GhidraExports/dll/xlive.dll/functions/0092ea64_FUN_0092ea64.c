// FUN_0092ea64 at 0092ea64

void FUN_0092ea64(int param_1)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint local_10;
  uint local_8;
  
  iVar3 = param_1;
  if (*(float *)(param_1 + 0x130) != 0.0) {
    if (*(byte *)(param_1 + 0x117) < 9) {
      uVar6 = FUN_00930c59(param_1,0x100);
      param_1 = 0;
      *(undefined4 *)(iVar3 + 0x138) = uVar6;
      do {
        _CIpow();
        uVar4 = FUN_0055efc2();
        iVar9 = param_1 + 1;
        *(undefined1 *)(param_1 + *(int *)(iVar3 + 0x138)) = uVar4;
        param_1 = iVar9;
      } while (iVar9 < 0x100);
    }
    else {
      if ((*(byte *)(param_1 + 0x116) & 2) == 0) {
        local_8 = (uint)*(byte *)(param_1 + 0x153);
      }
      else {
        local_8 = (uint)*(byte *)(param_1 + 0x150);
        if ((uint)*(byte *)(param_1 + 0x150) < (uint)*(byte *)(param_1 + 0x151)) {
          local_8 = (uint)*(byte *)(param_1 + 0x151);
        }
        if (local_8 < *(byte *)(param_1 + 0x152)) {
          local_8 = (uint)*(byte *)(param_1 + 0x152);
        }
      }
      if (local_8 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = 0x10 - local_8;
      }
      if (((*(uint *)(param_1 + 0x60) & 0x400) != 0) && ((int)local_8 < 5)) {
        local_8 = 5;
      }
      if (8 < (int)local_8) {
        local_8 = 8;
      }
      if ((int)local_8 < 0) {
        local_8 = 0;
      }
      bVar2 = (byte)local_8;
      bVar8 = 8 - bVar2;
      iVar9 = 1 << (bVar8 & 0x1f);
      *(uint *)(param_1 + 300) = local_8 & 0xff;
      uVar6 = FUN_00930c59(param_1,iVar9 << 2);
      puVar1 = (uint *)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x144) = uVar6;
      param_1 = 0;
      if ((*puVar1 & 0x480) == 0) {
        if (0 < iVar9) {
          do {
            uVar6 = FUN_00930c59(iVar3,0x200);
            *(undefined4 *)(*(int *)(iVar3 + 0x144) + param_1 * 4) = uVar6;
            iVar11 = 0;
            do {
              _CIpow();
              uVar5 = FUN_0055efc2();
              *(undefined2 *)(iVar11 + *(int *)(*(int *)(iVar3 + 0x144) + param_1 * 4)) = uVar5;
              iVar11 = iVar11 + 2;
            } while (iVar11 < 0x200);
            param_1 = param_1 + 1;
          } while (param_1 < iVar9);
        }
      }
      else {
        if (0 < iVar9) {
          do {
            uVar6 = FUN_00930c59(iVar3,0x200);
            iVar11 = param_1 + 1;
            *(undefined4 *)(*(int *)(iVar3 + 0x144) + param_1 * 4) = uVar6;
            param_1 = iVar11;
          } while (iVar11 < iVar9);
        }
        uVar12 = 0;
        local_10 = 0;
        param_1 = 0;
        do {
          _CIpow();
          uVar7 = FUN_0055efc2();
          if (uVar12 <= uVar7) {
            do {
              *(ushort *)
               (*(int *)(*(int *)(iVar3 + 0x144) + (0xff >> (bVar2 & 0x1f) & uVar12) * 4) +
               (uVar12 >> (bVar8 & 0x1f)) * 2) = (ushort)param_1 << 8 | (ushort)param_1;
              uVar12 = local_10 + 1;
              local_10 = uVar12;
            } while (uVar12 <= uVar7);
          }
          param_1 = param_1 + 1;
        } while (param_1 < 0x100);
        if (uVar12 < (uint)(iVar9 << 8)) {
          do {
            uVar10 = uVar12 >> (bVar8 & 0x1f);
            uVar7 = 0xff >> (bVar2 & 0x1f) & uVar12;
            uVar12 = uVar12 + 1;
            *(undefined2 *)(*(int *)(*(int *)(iVar3 + 0x144) + uVar7 * 4) + uVar10 * 2) = 0xffff;
          } while (uVar12 < (uint)(iVar9 << 8));
        }
      }
    }
  }
  return;
}

