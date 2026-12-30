// FUN_00b19457 at 00b19457

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b19457(undefined *param_1)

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
  
  local_8 = DAT_0040cc68 ^ (uint)&stack0xfffffffc;
  if (param_1 != (undefined *)0x0) {
    iVar5 = 0;
    uVar3 = 0;
    do {
      if (*(undefined **)((int)&DAT_0040cda8 + uVar3) == param_1) {
        puVar8 = (undefined4 *)&DAT_0040d4a0;
        for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        local_20 = 0;
        *(undefined1 *)puVar8 = 0;
        pbVar6 = &UNK_0040cdb8 + iVar5 * 0x30;
        do {
          bVar2 = *pbVar6;
          pbVar7 = pbVar6;
          while ((bVar2 != 0 && (bVar1 = pbVar7[1], bVar1 != 0))) {
            uVar3 = (uint)bVar2;
            if (uVar3 <= bVar1) {
              bVar2 = (&DAT_0040cda0)[local_20];
              do {
                (&DAT_0040d4a1)[uVar3] = (&DAT_0040d4a1)[uVar3] | bVar2;
                uVar3 = uVar3 + 1;
              } while (uVar3 <= bVar1);
            }
            pbVar7 = pbVar7 + 2;
            bVar2 = *pbVar7;
          }
          local_20 = local_20 + 1;
          pbVar6 = pbVar6 + 8;
        } while (local_20 < 4);
        PTR_DAT_0040d5a4 = param_1;
        DAT_0040d48c = 1;
        DAT_0040d484 = FUN_00b19264();
        _DAT_0040d5b0 = *(undefined4 *)(&DAT_0040cdac + extraout_ECX);
        PTR_s_A05034A7B7F95F6F0779E822C93583_0040d5b4 =
             *(undefined **)(&DAT_0040cdb0 + extraout_ECX);
        PTR_DAT_0040d5b8 = *(undefined **)(&DAT_0040cdb4 + extraout_ECX);
        goto LAB_00b195d0;
      }
      uVar3 = uVar3 + 0x30;
      iVar5 = iVar5 + 1;
    } while (uVar3 < 0xf0);
    iVar5 = switchD_0040a119::caseD_3(param_1,&local_1c);
    if (iVar5 == 1) {
      puVar8 = (undefined4 *)&DAT_0040d4a0;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      *(undefined1 *)puVar8 = 0;
      PTR_DAT_0040d5a4 = param_1;
      DAT_0040d484 = 0;
      if (local_1c < 2) {
        DAT_0040d48c = 0;
      }
      else {
        if (local_16[0] != 0) {
          pbVar6 = local_16 + 1;
          do {
            bVar2 = *pbVar6;
            if (bVar2 == 0) break;
            for (uVar3 = (uint)pbVar6[-1]; uVar3 <= bVar2; uVar3 = uVar3 + 1) {
              (&DAT_0040d4a1)[uVar3] = (&DAT_0040d4a1)[uVar3] | 4;
            }
            pbVar7 = pbVar6 + 1;
            pbVar6 = pbVar6 + 2;
          } while (*pbVar7 != 0);
        }
        uVar3 = 1;
        do {
          (&DAT_0040d4a1)[uVar3] = (&DAT_0040d4a1)[uVar3] | 8;
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0xff);
        DAT_0040d484 = FUN_00b19264();
        DAT_0040d48c = extraout_ECX_00;
      }
      _DAT_0040d5b0 = 0;
      PTR_s_A05034A7B7F95F6F0779E822C93583_0040d5b4 = (undefined *)0x0;
      PTR_DAT_0040d5b8 = (undefined *)0x0;
      goto LAB_00b195d0;
    }
    if (DAT_0040d394 == 0) {
      return 0xffffffff;
    }
  }
  setSBCS();
LAB_00b195d0:
  FUN_00b192bc();
  return 0;
}

