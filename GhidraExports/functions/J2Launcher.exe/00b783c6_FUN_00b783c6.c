// FUN_00b783c6 at 00b783c6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b783c6(LPOSVERSIONINFOA param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  BOOL BVar4;
  int iVar5;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint local_20;
  uint local_1c;
  byte local_16 [14];
  uint local_8;
  
  local_8 = DAT_004574f8 ^ (uint)&stack0xfffffffc;
  if (param_1 != (LPOSVERSIONINFOA)0x0) {
    iVar6 = 0;
    uVar3 = 0;
    do {
      if (*(LPOSVERSIONINFOA *)((int)&DAT_00457628 + uVar3) == param_1) {
        puVar9 = (undefined4 *)&DAT_0045bae0;
        for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        local_20 = 0;
        *(undefined1 *)puVar9 = 0;
        pbVar7 = (byte *)(iVar6 * 0x30 + 0x457638);
        do {
          bVar2 = *pbVar7;
          pbVar8 = pbVar7;
          while ((bVar2 != 0 && (bVar1 = pbVar8[1], bVar1 != 0))) {
            uVar3 = (uint)bVar2;
            if (uVar3 <= bVar1) {
              bVar2 = (&DAT_00457620)[local_20];
              do {
                (&DAT_0045bae1)[uVar3] = (&DAT_0045bae1)[uVar3] | bVar2;
                uVar3 = uVar3 + 1;
              } while (uVar3 <= bVar1);
            }
            pbVar8 = pbVar8 + 2;
            bVar2 = *pbVar8;
          }
          local_20 = local_20 + 1;
          pbVar7 = pbVar7 + 8;
        } while (local_20 < 4);
        DAT_0045bbe4 = param_1;
        DAT_0045bacc = 1;
        DAT_0045bac4 = FUN_00b781d3();
        _DAT_0045bbf0 = *(undefined4 *)(&DAT_0045762c + extraout_ECX);
        DAT_0045bbf4 = *(undefined4 *)(&DAT_00457630 + extraout_ECX);
        DAT_0045bbf8 = *(undefined4 *)(&DAT_00457634 + extraout_ECX);
        goto LAB_00b7853f;
      }
      uVar3 = uVar3 + 0x30;
      iVar6 = iVar6 + 1;
    } while (uVar3 < 0xf0);
    puVar10 = &local_1c;
    BVar4 = GetVersionExA(param_1);
    if (BVar4 == 1) {
      puVar9 = (undefined4 *)&DAT_0045bae0;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      *(undefined1 *)puVar9 = 0;
      DAT_0045bbe4 = param_1;
      DAT_0045bac4 = 0;
      if (local_1c < 2) {
        DAT_0045bacc = 0;
      }
      else {
        if (local_16[0] != 0) {
          pbVar7 = local_16 + 1;
          do {
            bVar2 = *pbVar7;
            if (bVar2 == 0) break;
            for (uVar3 = (uint)pbVar7[-1]; uVar3 <= bVar2; uVar3 = uVar3 + 1) {
              (&DAT_0045bae1)[uVar3] = (&DAT_0045bae1)[uVar3] | 4;
            }
            pbVar8 = pbVar7 + 1;
            pbVar7 = pbVar7 + 2;
          } while (*pbVar8 != 0);
        }
        uVar3 = 1;
        do {
          (&DAT_0045bae1)[uVar3] = (&DAT_0045bae1)[uVar3] | 8;
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0xff);
        DAT_0045bac4 = FUN_00b781d3(puVar10);
        DAT_0045bacc = extraout_ECX_00;
      }
      _DAT_0045bbf0 = 0;
      DAT_0045bbf4 = 0;
      DAT_0045bbf8 = 0;
      goto LAB_00b7853f;
    }
    if (DAT_004595b8 == 0) {
      return 0xffffffff;
    }
  }
  setSBCS();
LAB_00b7853f:
  FUN_00b7822b();
  return 0;
}

