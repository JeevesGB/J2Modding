// FUN_008ddbbe at 008ddbbe

void FUN_008ddbbe(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *_Dst;
  undefined4 *puVar5;
  undefined4 local_e4;
  uint local_e0;
  undefined4 local_d4;
  uint local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_8c;
  undefined1 local_88 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_d4 = 0;
  local_e4 = 0;
  local_d0 = 0;
  if ((param_1 == 0) || ((*(byte *)(param_1 + 4) & 1) != 0)) {
    local_d4 = 0x80070057;
  }
  else {
    _Dst = *(undefined4 **)(param_1 + 0xc);
    if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x18) = 0;
    }
    puVar1 = *(undefined4 **)(param_1 + 8);
    if ((uint)puVar1[0xca] < (uint)puVar1[1]) {
      local_d0 = puVar1[1] - puVar1[0xca];
      if ((uint)puVar1[0xcb] < local_d0) {
        local_d0 = puVar1[0xcb];
      }
      if (local_d0 * 0xa4 <= *(uint *)(param_1 + 0x10)) {
        uVar2 = FUN_00547355();
        puVar5 = puVar1 + puVar1[0xca] * 2 + 2;
        if (local_d0 != 0) {
          local_e0 = local_d0;
          do {
            memset(_Dst,0,0xa4);
            iVar3 = FUN_008dd2f5(*puVar1,*puVar5,puVar5[1],_Dst,uVar2);
            if (iVar3 == 0) {
              if ((param_3 == 0) ||
                 (iVar3 = FUN_008e0b8a(*puVar1,*puVar5,puVar5[1],&local_cc), iVar3 == 0)) {
                *_Dst = *puVar5;
                _Dst[1] = puVar5[1];
              }
              else {
                *_Dst = local_cc;
                _Dst[1] = local_c8;
                _Dst[2] = local_b4 & 0x3ffffff;
                _Dst[3] = local_b0;
                _Dst[4] = local_ac;
                _Dst[5] = local_a8;
                _Dst[6] = local_a4;
                _Dst[7] = local_a0;
                _Dst[8] = local_8c;
                FID_conflict__StringCchCopyW_12(_Dst + 9,0x40,local_88);
              }
            }
            uVar4 = _Dst[2];
            if ((uVar4 & 4) != 0) {
              if ((uVar4 & 0x18000000) == 0) {
                uVar4 = uVar4 & 0xfc000000;
              }
              else {
                uVar4 = uVar4 & 0xfffffffb;
              }
              _Dst[2] = uVar4;
            }
            if ((_Dst[2] & 1) == 0) {
              _Dst[2] = _Dst[2] & 0xf4000000;
              _Dst[3] = 0;
              _Dst[4] = 0;
              _Dst[5] = 0;
              _Dst[8] = 0;
              memset(_Dst + 9,0,0x80);
            }
            puVar5 = puVar5 + 2;
            _Dst = _Dst + 0x29;
            local_e0 = local_e0 - 1;
          } while (local_e0 != 0);
        }
        puVar1[0xca] = puVar1[0xca] + local_d0;
        if (*(uint **)(param_1 + 0x18) != (uint *)0x0) {
          **(uint **)(param_1 + 0x18) = local_d0;
        }
        goto LAB_008dde20;
      }
      local_d4 = 0x8007007a;
    }
    else {
      local_d4 = 0x80070012;
    }
  }
  local_e4 = 0x65b;
LAB_008dde20:
  if (param_2 != 0) {
    FUN_00538718(param_2,local_e4,local_d4,local_d0);
  }
  FUN_0045228a();
  return;
}

