// FUN_00afee36 at 00afee36

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00afee36(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  uint local_20;
  uint local_1c;
  byte local_16 [14];
  uint local_8;
  
  local_8 = DAT_004219dc ^ (uint)&stack0xfffffffc;
  if (param_1 != 0) {
    iVar5 = 0;
    uVar3 = 0;
    do {
      if (*(int *)((int)&DAT_00421d88 + uVar3) == param_1) {
        puVar8 = (undefined4 *)&DAT_00423f60;
        for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        local_20 = 0;
        *(undefined1 *)puVar8 = 0;
        pbVar6 = &UNK_00421d98 + iVar5 * 0x30;
        do {
          bVar2 = *pbVar6;
          pbVar7 = pbVar6;
          while ((bVar2 != 0 && (bVar1 = pbVar7[1], bVar1 != 0))) {
            uVar3 = (uint)bVar2;
            if (uVar3 <= bVar1) {
              bVar2 = (&DAT_00421d80)[local_20];
              do {
                (&DAT_00423f61)[uVar3] = (&DAT_00423f61)[uVar3] | bVar2;
                uVar3 = uVar3 + 1;
              } while (uVar3 <= bVar1);
            }
            pbVar7 = pbVar7 + 2;
            bVar2 = *pbVar7;
          }
          local_20 = local_20 + 1;
          pbVar6 = pbVar6 + 8;
        } while (local_20 < 4);
        DAT_00424064 = param_1;
        DAT_00423f44 = 1;
        DAT_00423f3c = FUN_00afebd4();
        _DAT_00424070 = *(undefined4 *)(&DAT_00421d8c + extraout_ECX);
        DAT_00424074 = *(undefined4 *)(&DAT_00421d90 + extraout_ECX);
        DAT_00424078 = *(undefined4 *)(&DAT_00421d94 + extraout_ECX);
        goto LAB_00afefaf;
      }
      uVar3 = uVar3 + 0x30;
      iVar5 = iVar5 + 1;
    } while (uVar3 < 0xf0);
    iVar5 = FUN_00688410(param_1,&local_1c);
    if (iVar5 == 1) {
      puVar8 = (undefined4 *)&DAT_00423f60;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      *(undefined1 *)puVar8 = 0;
      DAT_00424064 = param_1;
      DAT_00423f3c = 0;
      if (local_1c < 2) {
        DAT_00423f44 = 0;
      }
      else {
        if (local_16[0] != 0) {
          pbVar6 = local_16 + 1;
          do {
            bVar2 = *pbVar6;
            if (bVar2 == 0) break;
            for (uVar3 = (uint)pbVar6[-1]; uVar3 <= bVar2; uVar3 = uVar3 + 1) {
              (&DAT_00423f61)[uVar3] = (&DAT_00423f61)[uVar3] | 4;
            }
            pbVar7 = pbVar6 + 1;
            pbVar6 = pbVar6 + 2;
          } while (*pbVar7 != 0);
        }
        uVar3 = 1;
        do {
          (&DAT_00423f61)[uVar3] = (&DAT_00423f61)[uVar3] | 8;
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0xff);
        DAT_00423f3c = FUN_00afebd4();
        DAT_00423f44 = extraout_ECX_00;
      }
      _DAT_00424070 = 0;
      DAT_00424074 = 0;
      DAT_00424078 = 0;
      goto LAB_00afefaf;
    }
    if (DAT_00423e3c == 0) {
      return 0xffffffff;
    }
  }
  setSBCS();
LAB_00afefaf:
  FUN_00afec2c();
  return 0;
}

