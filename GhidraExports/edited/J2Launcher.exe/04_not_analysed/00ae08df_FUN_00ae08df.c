// FUN_00ae08df at 00ae08df

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00ae08df(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint local_1c;
  byte local_16 [14];
  uint local_8;
  
  FUN_00ae039e(0x19);
  iVar3 = FUN_00ae0a8c(param_1);
  if (iVar3 != _DAT_10009df8) {
    if (iVar3 != 0) {
      iVar9 = 0;
      piVar4 = (int *)&DAT_10007278;
LAB_00ae091c:
      if (*piVar4 != iVar3) goto code_r0x00ae0920;
      local_8 = 0;
      puVar12 = (undefined4 *)&DAT_10009f20;
      for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar12 = 0;
        puVar12 = puVar12 + 1;
      }
      iVar9 = iVar9 * 0x30;
      *(undefined1 *)puVar12 = 0;
      pbVar10 = (byte *)(iVar9 + 0x10007288);
      do {
        bVar1 = *pbVar10;
        pbVar8 = pbVar10;
        while ((bVar1 != 0 && (bVar1 = pbVar8[1], bVar1 != 0))) {
          uVar6 = (uint)*pbVar8;
          if (uVar6 <= bVar1) {
            bVar2 = *(byte *)(local_8 + 0x10007270);
            do {
              *(byte *)(uVar6 + 0x10009f21) = *(byte *)(uVar6 + 0x10009f21) | bVar2;
              uVar6 = uVar6 + 1;
            } while (uVar6 <= bVar1);
          }
          pbVar8 = pbVar8 + 2;
          bVar1 = *pbVar8;
        }
        local_8 = local_8 + 1;
        pbVar10 = pbVar10 + 8;
      } while (local_8 < 4);
      _DAT_10009e0c = 1;
      _DAT_10009df8 = iVar3;
      _DAT_1000a024 = FUN_00ae0ad6(iVar3);
      _DAT_10009e00 = *(undefined4 *)(iVar9 + 0x1000727c);
      _DAT_10009e04 = *(undefined4 *)(iVar9 + 0x10007280);
      _DAT_10009e08 = *(undefined4 *)(iVar9 + 0x10007284);
      goto LAB_00ae0a70;
    }
    goto LAB_00ae0a6b;
  }
  goto LAB_00ae0906;
code_r0x00ae0920:
  piVar4 = piVar4 + 0xc;
  iVar9 = iVar9 + 1;
  if (0x10007367 < (int)piVar4) goto code_r0x00ae092b;
  goto LAB_00ae091c;
code_r0x00ae092b:
  iVar9 = (*_DAT_100060a8)(iVar3,&local_1c);
  uVar6 = 1;
  if (iVar9 == 1) {
    _DAT_1000a024 = 0;
    puVar12 = (undefined4 *)&DAT_10009f20;
    for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    *(undefined1 *)puVar12 = 0;
    if (local_1c < 2) {
      _DAT_10009e0c = 0;
      _DAT_10009df8 = iVar3;
    }
    else {
      _DAT_10009df8 = iVar3;
      if (local_16[0] != 0) {
        pbVar10 = local_16 + 1;
        do {
          bVar1 = *pbVar10;
          if (bVar1 == 0) break;
          for (uVar5 = (uint)pbVar10[-1]; uVar5 <= bVar1; uVar5 = uVar5 + 1) {
            *(byte *)(uVar5 + 0x10009f21) = *(byte *)(uVar5 + 0x10009f21) | 4;
          }
          pbVar8 = pbVar10 + 1;
          pbVar10 = pbVar10 + 2;
        } while (*pbVar8 != 0);
      }
      do {
        *(byte *)(uVar6 + 0x10009f21) = *(byte *)(uVar6 + 0x10009f21) | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      _DAT_1000a024 = FUN_00ae0ad6(iVar3);
      _DAT_10009e0c = 1;
    }
    _DAT_10009e00 = 0;
    _DAT_10009e04 = 0;
    _DAT_10009e08 = 0;
  }
  else {
    if (_DAT_10009c30 == 0) {
      uVar11 = 0xffffffff;
      goto LAB_00ae0a7d;
    }
LAB_00ae0a6b:
    FUN_00ae0b09();
  }
LAB_00ae0a70:
  FUN_00ae0b32();
LAB_00ae0906:
  uVar11 = 0;
LAB_00ae0a7d:
  FUN_00ae03ff(0x19);
  return uVar11;
}

