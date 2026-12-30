// FUN_00766b04 at 00766b04

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00766b04(int *param_1,undefined4 *param_2,undefined1 *param_3,byte param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint local_10;
  undefined4 *local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x766b0f;
  param_4 = param_4 & 1;
  puVar1 = (undefined4 *)*param_2;
  if ((param_1 == (int *)0x0) && (param_4 == 0)) {
    *param_2 = (undefined1 *)((int)puVar1 + (int)param_3);
    uVar2 = 1;
  }
  else {
    while (local_c = puVar1, 0 < (int)param_3) {
      uVar8 = FUN_0076675c(param_3);
      uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 != 0) {
        if (param_4 != 0) goto LAB_00766c5b;
        uVar10 = 0x485;
        uVar2 = 0x9f;
        goto LAB_00766c15;
      }
      iVar3 = FUN_0076677c(&local_10,uVar2,uVar2,(int)&uStack_8 + 2,(int)&uStack_8 + 3,extraout_ECX,
                           param_3,param_5,param_6,uVar2,uVar2);
      if (iVar3 == 0) {
        uVar10 = 0x48f;
        uVar2 = 0x3a;
        goto LAB_00766c15;
      }
      if (uStack_8._3_1_ != '\0') {
        uVar10 = 0x49a;
        uVar2 = 0xc5;
        goto LAB_00766c15;
      }
      if (local_10 != 0) {
        if (param_1 != (int *)0x0) {
          iVar3 = *param_1;
          iVar4 = FUN_00769d9f(param_1,local_10 + iVar3);
          if (iVar4 == 0) {
            uVar10 = 0x4b3;
            uVar2 = 0x41;
            uVar9 = 0x8c;
            goto LAB_00766c17;
          }
          puVar6 = local_c;
          puVar7 = (undefined4 *)(param_1[1] + iVar3);
          for (uVar5 = local_10 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          for (uVar5 = local_10 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
        }
        local_c = (undefined4 *)((int)local_c + local_10);
      }
      param_3 = (undefined1 *)((int)puVar1 + ((int)param_3 - (int)local_c));
      puVar1 = local_c;
    }
    if (param_4 == 0) {
LAB_00766c5b:
      *param_2 = local_c;
      uVar2 = 1;
    }
    else {
      uVar10 = 0x4a4;
      uVar2 = 0x89;
LAB_00766c15:
      uVar9 = 0x6a;
LAB_00766c17:
      FUN_00762a94(0xd,uVar9,uVar2,s___crypto_asn1_tasn_dec_c_00c7fca0,uVar10);
      uVar2 = 0;
    }
  }
  return uVar2;
}

