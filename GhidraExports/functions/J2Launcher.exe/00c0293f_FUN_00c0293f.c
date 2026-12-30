// FUN_00c0293f at 00c0293f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00c0293f(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint local_20;
  uint local_1c;
  byte local_16 [14];
  uint local_8;
  
  local_8 = DAT_0041f9d8 ^ (uint)&stack0xfffffffc;
  if (param_1 != 0) {
    iVar6 = 0;
    uVar4 = 0;
    do {
      if (*(int *)((int)&DAT_0041fc98 + uVar4) == param_1) {
        puVar9 = &DAT_00421d00;
        for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        local_20 = 0;
        *(undefined1 *)puVar9 = 0;
        pbVar7 = &UNK_0041fca8 + iVar6 * 0x30;
        do {
          bVar3 = *pbVar7;
          pbVar8 = pbVar7;
          while ((bVar3 != 0 && (bVar2 = pbVar8[1], bVar2 != 0))) {
            uVar4 = (uint)bVar3;
            if (uVar4 <= bVar2) {
              bVar3 = (&DAT_0041fc90)[local_20];
              do {
                pbVar1 = (byte *)((int)&DAT_00421d00 + uVar4 + 1);
                *pbVar1 = *pbVar1 | bVar3;
                uVar4 = uVar4 + 1;
              } while (uVar4 <= bVar2);
            }
            pbVar8 = pbVar8 + 2;
            bVar3 = *pbVar8;
          }
          local_20 = local_20 + 1;
          pbVar7 = pbVar7 + 8;
        } while (local_20 < 4);
        DAT_00421e04 = param_1;
        DAT_00421cfc = 1;
        DAT_00421cf4 = FUN_00c0274c();
        DAT_00421e10 = *(undefined4 *)(&DAT_0041fc9c + extraout_ECX);
        DAT_00421e14 = *(undefined4 *)(&DAT_0041fca0 + extraout_ECX);
        DAT_00421e18 = *(undefined4 *)(&DAT_0041fca4 + extraout_ECX);
        goto LAB_00c02ab8;
      }
      uVar4 = uVar4 + 0x30;
      iVar6 = iVar6 + 1;
    } while (uVar4 < 0xf0);
    iVar6 = (*(code *)0xc92b4)(param_1,&local_1c);
    if (iVar6 == 1) {
      puVar9 = &DAT_00421d00;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      *(undefined1 *)puVar9 = 0;
      DAT_00421e04 = param_1;
      DAT_00421cf4 = 0;
      if (local_1c < 2) {
        DAT_00421cfc = 0;
      }
      else {
        if (local_16[0] != 0) {
          pbVar7 = local_16 + 1;
          do {
            bVar3 = *pbVar7;
            if (bVar3 == 0) break;
            for (uVar4 = (uint)pbVar7[-1]; uVar4 <= bVar3; uVar4 = uVar4 + 1) {
              pbVar8 = (byte *)((int)&DAT_00421d00 + uVar4 + 1);
              *pbVar8 = *pbVar8 | 4;
            }
            pbVar8 = pbVar7 + 1;
            pbVar7 = pbVar7 + 2;
          } while (*pbVar8 != 0);
        }
        uVar4 = 1;
        do {
          pbVar7 = (byte *)((int)&DAT_00421d00 + uVar4 + 1);
          *pbVar7 = *pbVar7 | 8;
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0xff);
        DAT_00421cf4 = FUN_00c0274c();
        DAT_00421cfc = extraout_ECX_00;
      }
      DAT_00421e10 = 0;
      DAT_00421e14 = 0;
      DAT_00421e18 = 0;
      goto LAB_00c02ab8;
    }
    if (DAT_00421bf0 == 0) {
      return 0xffffffff;
    }
  }
  setSBCS();
LAB_00c02ab8:
  FUN_00c027a4();
  return 0;
}

