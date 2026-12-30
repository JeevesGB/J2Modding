// FUN_0076d784 at 0076d784

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076d784(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_14;
  
  local_14 = -1;
  iVar1 = FUN_0076adf8(*(undefined4 *)(param_4 + 0x10));
  if (0x4000 < iVar1) {
    uVar10 = 0xad;
    uVar9 = 0x69;
    goto LAB_0076d7fa;
  }
  iVar1 = FUN_0076b23d(*(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14));
  if (iVar1 < 1) {
    uVar10 = 0xb3;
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
      iVar3 = FUN_0076ef0b(iVar1);
      iVar4 = FUN_0076adf8(*(undefined4 *)(param_4 + 0x10));
      iVar4 = (iVar4 + 7) / 8;
      iVar5 = FUN_007635ad(iVar4,s___crypto_rsa_rsa_eay_c_00c849f8,0xc6);
      if (((iVar2 == 0) || (iVar3 == 0)) || (iVar5 == 0)) {
        uVar9 = 0xc9;
        uVar10 = 0x41;
      }
      else {
        if (param_5 == 1) {
          iVar6 = FUN_00775ff0(iVar5,iVar4,param_2,param_1);
        }
        else if (param_5 == 2) {
          iVar6 = FUN_00776128(iVar5,iVar4,param_2,param_1);
        }
        else if (param_5 == 3) {
          iVar6 = FUN_007762b3(iVar5,iVar4,param_2,param_1);
        }
        else {
          if (param_5 != 4) {
            uVar9 = 0xde;
            uVar10 = 0x76;
            goto LAB_0076d9a9;
          }
          iVar6 = FUN_00776466(iVar5,iVar4,param_2,param_1,0,0);
        }
        if ((iVar6 < 1) || (iVar6 = FUN_0076b106(iVar5,iVar4,iVar2), iVar6 == 0)) goto LAB_0076d9b5;
        iVar6 = FUN_0076b23d(iVar2,*(undefined4 *)(param_4 + 0x10));
        if (iVar6 < 0) {
          if (((((*(byte *)(param_4 + 0x3c) & 2) == 0) || (*(int *)(param_4 + 0x40) != 0)) ||
              (iVar6 = FUN_00775e0f((int *)(param_4 + 0x40),9,*(undefined4 *)(param_4 + 0x10),iVar1)
              , iVar6 != 0)) &&
             (iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                                (iVar3,iVar2,*(undefined4 *)(param_4 + 0x14),
                                 *(undefined4 *)(param_4 + 0x10),iVar1,
                                 *(undefined4 *)(param_4 + 0x40)), iVar2 != 0)) {
            iVar2 = FUN_0076adf8(iVar3);
            iVar2 = FUN_0076b1e6(iVar3,(undefined1 *)((iVar4 - (iVar2 + 7) / 8) + (int)param_3));
            uVar7 = iVar4 - iVar2;
            local_14 = iVar4;
            if (0 < (int)uVar7) {
              for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *param_3 = 0;
                param_3 = param_3 + 1;
              }
              for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                *(undefined1 *)param_3 = 0;
                param_3 = (undefined4 *)((int)param_3 + 1);
              }
            }
          }
          goto LAB_0076d9b5;
        }
        uVar9 = 0xe8;
        uVar10 = 0x84;
      }
LAB_0076d9a9:
      FUN_00762a94(4,0x68,uVar10,s___crypto_rsa_rsa_eay_c_00c849f8,uVar9);
LAB_0076d9b5:
      FUN_0076eead(iVar1);
      FUN_0076ee3e(iVar1);
      if (iVar5 == 0) {
        return local_14;
      }
      FUN_0076b8c7(iVar5,iVar4);
      FUN_0076374b(iVar5);
      return local_14;
    }
    uVar10 = 0xbc;
  }
  uVar9 = 0x65;
LAB_0076d7fa:
  FUN_00762a94(4,0x68,uVar9,s___crypto_rsa_rsa_eay_c_00c849f8,uVar10);
  return -1;
}

