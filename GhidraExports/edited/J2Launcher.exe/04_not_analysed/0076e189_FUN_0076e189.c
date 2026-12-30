// FUN_0076e189 at 0076e189

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076e189(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_8;
  
  local_8 = -1;
  iVar1 = FUN_0076adf8(*(undefined4 *)(param_4 + 0x10));
  if (0x4000 < iVar1) {
    uVar8 = 0x270;
    uVar7 = 0x69;
    goto LAB_0076e1ff;
  }
  iVar1 = FUN_0076b23d(*(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14));
  if (iVar1 < 1) {
    uVar8 = 0x276;
  }
  else {
    iVar1 = FUN_0076adf8(*(undefined4 *)(param_4 + 0x10));
    if ((iVar1 < 0xc01) || (iVar1 = FUN_0076adf8(*(undefined4 *)(param_4 + 0x14)), iVar1 < 0x41)) {
      iVar1 = FUN_0076ede8();
      if (iVar1 == 0) {
        return -1;
      }
      FUN_0076ee64(iVar1);
      iVar2 = FUN_0076ef0b(iVar1);
      puVar3 = (undefined4 *)FUN_0076ef0b(iVar1);
      iVar4 = FUN_0076adf8(*(undefined4 *)(param_4 + 0x10));
      iVar4 = (iVar4 + 7) / 8;
      iVar5 = FUN_007635ad(iVar4,s___crypto_rsa_rsa_eay_c_00c849f8,0x289);
      if (((iVar2 == 0) || (puVar3 == (undefined4 *)0x0)) || (iVar5 == 0)) {
        uVar7 = 0x28c;
        uVar8 = 0x41;
      }
      else if (iVar4 < param_1) {
        uVar7 = 0x294;
        uVar8 = 0x6c;
      }
      else {
        iVar6 = FUN_0076b106(param_2,param_1,iVar2);
        if (iVar6 == 0) goto LAB_0076e3be;
        iVar6 = FUN_0076b23d(iVar2,*(undefined4 *)(param_4 + 0x10));
        if (iVar6 < 0) {
          if (((((*(byte *)(param_4 + 0x3c) & 2) != 0) && (*(int *)(param_4 + 0x40) == 0)) &&
              (iVar6 = FUN_00775e0f((int *)(param_4 + 0x40),9,*(undefined4 *)(param_4 + 0x10),iVar1)
              , iVar6 == 0)) ||
             (iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                                (puVar3,iVar2,*(undefined4 *)(param_4 + 0x14),
                                 *(undefined4 *)(param_4 + 0x10),iVar1,
                                 *(undefined4 *)(param_4 + 0x40)), iVar2 == 0)) goto LAB_0076e3be;
          if ((param_5 == 5) && (((byte)*(undefined4 *)*puVar3 & 0xf) != 0xc)) {
            FUN_00770243(puVar3,*(undefined4 *)(param_4 + 0x10),puVar3);
          }
          uVar8 = FUN_0076b1e6(puVar3,iVar5);
          if (param_5 == 1) {
            local_8 = FUN_00775f3f(param_3,iVar4,iVar5,uVar8,iVar4);
          }
          else if (param_5 == 3) {
            local_8 = FUN_00776301(param_3,iVar4,iVar5,uVar8,iVar4);
          }
          else {
            if (param_5 != 5) {
              uVar7 = 0x2b7;
              uVar8 = 0x76;
              goto LAB_0076e3b2;
            }
            local_8 = FUN_007767c4(param_3,iVar4,iVar5,uVar8,iVar4);
          }
          if (-1 < local_8) goto LAB_0076e3be;
          uVar7 = 699;
          uVar8 = 0x72;
        }
        else {
          uVar7 = 0x29c;
          uVar8 = 0x84;
        }
      }
LAB_0076e3b2:
      FUN_00762a94(4,0x67,uVar8,s___crypto_rsa_rsa_eay_c_00c849f8,uVar7);
LAB_0076e3be:
      FUN_0076eead(iVar1);
      FUN_0076ee3e(iVar1);
      if (iVar5 == 0) {
        return local_8;
      }
      FUN_0076b8c7(iVar5,iVar4);
      FUN_0076374b(iVar5);
      return local_8;
    }
    uVar8 = 0x27f;
  }
  uVar7 = 0x65;
LAB_0076e1ff:
  FUN_00762a94(4,0x67,uVar7,s___crypto_rsa_rsa_eay_c_00c849f8,uVar8);
  return -1;
}

