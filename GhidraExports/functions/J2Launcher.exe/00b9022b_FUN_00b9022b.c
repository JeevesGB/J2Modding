// FUN_00b9022b at 00b9022b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b9022b(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint local_20;
  uint local_1c;
  byte local_16 [14];
  uint local_8;
  
  local_8 = _DAT_10014184 ^ (uint)&stack0xfffffffc;
  _DAT_10014b40 = 0;
  if (param_1 == -2) {
    _DAT_10014b40 = 1;
    param_1 = (*_DAT_100110cc)();
  }
  else if (param_1 == -3) {
    _DAT_10014b40 = 1;
    param_1 = (*_DAT_1001102c)();
  }
  else if (param_1 == -4) {
    _DAT_10014b40 = 1;
    param_1 = _DAT_10014b8c;
  }
  if (param_1 == _DAT_10015ce4) {
    return 0;
  }
  if (param_1 != 0) {
    iVar6 = 0;
    uVar3 = 0;
    do {
      if (*(int *)(uVar3 + 0x100142e8) == param_1) {
        puVar9 = (undefined4 *)&DAT_10015be0;
        for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        local_20 = 0;
        *(undefined1 *)puVar9 = 0;
        pbVar7 = (byte *)(iVar6 * 0x30 + 0x100142f8);
        do {
          bVar2 = *pbVar7;
          pbVar8 = pbVar7;
          while ((bVar2 != 0 && (bVar1 = pbVar8[1], bVar1 != 0))) {
            uVar3 = (uint)bVar2;
            if (uVar3 <= bVar1) {
              bVar2 = *(byte *)(local_20 + 0x100142e0);
              do {
                *(byte *)(uVar3 + 0x10015be1) = *(byte *)(uVar3 + 0x10015be1) | bVar2;
                uVar3 = uVar3 + 1;
              } while (uVar3 <= bVar1);
            }
            pbVar8 = pbVar8 + 2;
            bVar2 = *pbVar8;
          }
          local_20 = local_20 + 1;
          pbVar7 = pbVar7 + 8;
        } while (local_20 < 4);
        _DAT_10015ce4 = param_1;
        _DAT_10015bc8 = 1;
        _DAT_10015bc4 = FUN_00b90038();
        _DAT_10015cf0 = *(undefined4 *)(extraout_ECX + 0x100142ec);
        _DAT_10015cf4 = *(undefined4 *)(extraout_ECX + 0x100142f0);
        _DAT_10015cf8 = *(undefined4 *)(extraout_ECX + 0x100142f4);
        goto LAB_00b903fa;
      }
      uVar3 = uVar3 + 0x30;
      iVar6 = iVar6 + 1;
    } while (uVar3 < 0xf0);
    iVar6 = (*_DAT_100110c8)(param_1,&local_1c);
    if (iVar6 == 1) {
      puVar9 = (undefined4 *)&DAT_10015be0;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      *(undefined1 *)puVar9 = 0;
      uVar3 = 1;
      _DAT_10015bc4 = 0;
      _DAT_10015ce4 = param_1;
      if (local_1c < 2) {
        _DAT_10015bc8 = 0;
      }
      else {
        if (local_16[0] != 0) {
          pbVar7 = local_16 + 1;
          do {
            bVar2 = *pbVar7;
            if (bVar2 == 0) break;
            for (uVar4 = (uint)pbVar7[-1]; uVar4 <= bVar2; uVar4 = uVar4 + 1) {
              *(byte *)(uVar4 + 0x10015be1) = *(byte *)(uVar4 + 0x10015be1) | 4;
            }
            pbVar8 = pbVar7 + 1;
            pbVar7 = pbVar7 + 2;
          } while (*pbVar8 != 0);
        }
        do {
          *(byte *)(uVar3 + 0x10015be1) = *(byte *)(uVar3 + 0x10015be1) | 8;
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0xff);
        _DAT_10015bc4 = FUN_00b90038();
        _DAT_10015bc8 = 1;
      }
      _DAT_10015cf0 = 0;
      _DAT_10015cf4 = 0;
      _DAT_10015cf8 = 0;
      goto LAB_00b903fa;
    }
    if (_DAT_10014b40 == 0) {
      return 0xffffffff;
    }
  }
  setSBCS();
LAB_00b903fa:
  FUN_00b90090();
  return 0;
}

