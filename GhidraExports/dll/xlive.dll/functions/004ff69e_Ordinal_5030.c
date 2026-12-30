// Ordinal_5030 at 004ff69e

undefined4 Ordinal_5030(undefined4 *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  HIMC pHVar4;
  uint *puVar5;
  uint uVar6;
  DWORD DVar7;
  uint local_17c [3];
  UINT local_170 [89];
  uint local_c;
  UINT local_8;
  
                    /* 0xff69e  5030   */
  uVar6 = 0;
  local_17c[1] = 0;
  local_17c[2] = 0;
  local_170[0] = 0x5d;
  local_170[1] = 1;
  local_170[2] = 0;
  local_170[3] = 0;
  local_170[4] = 0x38;
  local_170[5] = 1;
  local_170[6] = 0;
  local_170[7] = 0;
  local_170[8] = 0x59;
  local_170[9] = 1;
  local_170[10] = 0;
  local_170[0xb] = 0;
  local_170[0xc] = 0x2e;
  local_170[0xd] = 1;
  local_170[0xe] = 0;
  local_170[0xf] = 0;
  local_170[0x10] = 0x76;
  local_170[0x11] = 1;
  local_170[0x12] = 0;
  local_170[0x13] = 0;
  local_170[0x14] = 0x78;
  local_170[0x15] = 1;
  local_170[0x16] = 0;
  local_170[0x17] = 0;
  local_170[0x18] = 0x79;
  local_170[0x19] = 1;
  local_170[0x1a] = 0;
  local_170[0x1b] = 0;
  local_170[0x1c] = 0x7a;
  local_170[0x1d] = 1;
  local_170[0x1e] = 0;
  local_170[0x1f] = 0;
  local_170[0x20] = 0x7b;
  local_170[0x21] = 0;
  local_170[0x22] = 0;
  local_170[0x23] = 0;
  local_170[0x24] = 0x71;
  local_170[0x25] = 0;
  local_170[0x26] = 0;
  local_170[0x27] = 0;
  local_170[0x28] = 0x72;
  local_170[0x29] = 0;
  local_170[0x2a] = 0;
  local_170[0x2b] = 0;
  local_170[0x2c] = 0x73;
  local_170[0x2d] = 0;
  local_170[0x2e] = 0;
  local_170[0x2f] = 0;
  local_170[0x30] = 0x74;
  local_170[0x31] = 0;
  local_170[0x32] = 0;
  local_170[0x33] = 0;
  local_170[0x34] = 0x79;
  local_170[0x35] = 0;
  local_170[0x36] = 1;
  local_170[0x37] = 0;
  local_170[0x38] = 0x75;
  local_170[0x39] = 0;
  local_170[0x3a] = 1;
  local_170[0x3b] = 0;
  local_170[0x3c] = 0x76;
  local_170[0x3d] = 0;
  local_170[0x3e] = 1;
  local_170[0x3f] = 0;
  local_170[0x40] = 0x77;
  local_170[0x41] = 1;
  local_170[0x42] = 1;
  local_170[0x43] = 0;
  local_170[0x44] = 0x79;
  local_170[0x45] = 1;
  local_170[0x46] = 1;
  local_170[0x47] = 0;
  local_170[0x48] = 0x7a;
  local_170[0x49] = 1;
  local_170[0x4a] = 0;
  local_170[0x4b] = 0;
  local_170[0x4c] = 0x1c;
  local_170[0x4d] = 1;
  local_170[0x4e] = 0;
  local_170[0x4f] = 0;
  local_170[0x50] = 0x20;
  local_170[0x51] = 1;
  local_170[0x52] = 0;
  local_170[0x53] = 1;
  local_170[0x54] = 0xbc;
  local_170[0x55] = 1;
  local_170[0x56] = 0;
  local_170[0x57] = 0;
  local_170[0x58] = 9;
  if ((param_1 != (undefined4 *)0x0) && (DAT_00a6e9d8 != 0)) {
    iVar1 = param_1[1];
    if (iVar1 == DAT_00a6e2cc) {
      iVar1 = param_1[2];
      if (iVar1 == 1) {
        DVar7 = 0x10;
      }
      else {
        if (iVar1 != 0) {
          if (iVar1 != 2) {
            return 1;
          }
          pHVar4 = ImmGetContext((HWND)*param_1);
          if (pHVar4 == (HIMC)0x0) {
            return 1;
          }
          ImmNotifyIME(pHVar4,0x15,1,0);
          ImmReleaseContext((HWND)*param_1,pHVar4);
          return 1;
        }
        DVar7 = 0;
      }
      ImmAssociateContextEx((HWND)*param_1,(HIMC)0x0,DVar7);
      return 1;
    }
    if ((param_1[2] == 0xe5) && ((iVar1 == 0x100 || (iVar1 == 0x104)))) {
      local_8 = ImmGetVirtualKey((HWND)*param_1);
      if (local_8 == 0x17) {
        return 1;
      }
      if ((local_8 == 0x19) && ((DAT_00a6e1e8 & 0x3ff) == 0x12)) {
        return 1;
      }
      uVar2 = GetKeyState(0x11);
      uVar3 = GetKeyState(0x10);
      local_c = (uint)(uVar3 >> 0xf);
      uVar3 = GetKeyState(0x12);
      puVar5 = local_17c + 1;
      do {
        if ((((puVar5[-1] == (uint)(uVar2 >> 0xf)) && (*puVar5 == local_c)) &&
            (puVar5[1] == (uint)(uVar3 >> 0xf))) && (puVar5[2] == local_8)) {
          return 1;
        }
        uVar6 = uVar6 + 1;
        puVar5 = puVar5 + 4;
      } while (uVar6 < 0x17);
    }
  }
  return 0;
}

