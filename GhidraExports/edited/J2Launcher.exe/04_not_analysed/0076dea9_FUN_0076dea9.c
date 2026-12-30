// FUN_0076dea9 at 0076dea9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076dea9(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0x76deb4;
  local_c = -1;
  local_18 = 0;
  local_1c = 0;
  iVar2 = FUN_0076ede8();
  if (iVar2 == 0) {
    return local_c;
  }
  FUN_0076ee64(iVar2);
  iVar3 = FUN_0076ef0b(iVar2);
  local_24 = iVar3;
  local_20 = FUN_0076ef0b(iVar2);
  local_10 = FUN_0076ef0b(iVar2);
  iVar4 = FUN_0076adf8(*(undefined4 *)(param_4 + 0x10));
  local_8 = (iVar4 + 7) / 8;
  local_14 = FUN_007635ad(local_8,s___crypto_rsa_rsa_eay_c_00c849f8,0x1f5);
  if (((iVar3 == 0) || (local_10 == 0)) || (local_14 == 0)) {
    uVar7 = 0x1f8;
    uVar6 = 0x41;
  }
  else if (local_8 < param_1) {
    uVar7 = 0x200;
    uVar6 = 0x6c;
  }
  else {
    iVar4 = FUN_0076b106(param_2,param_1,iVar3);
    if (iVar4 == 0) goto LAB_0076e157;
    iVar4 = FUN_0076b23d(iVar3,*(undefined4 *)(param_4 + 0x10));
    if (iVar4 < 0) {
      if ((*(byte *)(param_4 + 0x3c) & 0x80) == 0) {
        local_1c = FUN_0076d9e9(&local_18,iVar2);
        if (local_1c == 0) {
          uVar7 = 0x212;
          uVar6 = 0x44;
          goto LAB_0076e14b;
        }
        iVar4 = FUN_0076dae5(local_1c,local_18,iVar3,local_20,iVar2);
        if (iVar4 == 0) goto LAB_0076e157;
      }
      uVar1 = *(uint *)(param_4 + 0x3c);
      if (((uVar1 & 0x20) == 0) &&
         (((*(int *)(param_4 + 0x1c) == 0 || (*(int *)(param_4 + 0x20) == 0)) ||
          ((*(int *)(param_4 + 0x24) == 0 ||
           ((*(int *)(param_4 + 0x28) == 0 || (*(int *)(param_4 + 0x2c) == 0)))))))) {
        if ((uVar1 & 0x100) == 0) {
          puVar5 = *(undefined4 **)(param_4 + 0x18);
          local_38 = *puVar5;
          local_34 = puVar5[1];
          local_30 = puVar5[2];
          local_2c = puVar5[3];
          local_28 = puVar5[4] & 0xfffffffe | local_28 & 1 | 6;
          puVar5 = &local_38;
        }
        else {
          puVar5 = *(undefined4 **)(param_4 + 0x18);
        }
        if ((((uVar1 & 2) != 0) && (*(int *)(param_4 + 0x40) == 0)) &&
           (iVar3 = FUN_00775e0f((int *)(param_4 + 0x40),9,*(undefined4 *)(param_4 + 0x10),iVar2),
           iVar3 == 0)) goto LAB_0076e157;
        iVar3 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                          (local_10,local_24,puVar5,*(undefined4 *)(param_4 + 0x10),iVar2,
                           *(undefined4 *)(param_4 + 0x40));
      }
      else {
        iVar3 = (**(code **)(*(int *)(param_4 + 8) + 0x14))(local_10,iVar3,param_4,iVar2);
      }
      if ((iVar3 == 0) ||
         ((local_1c != 0 &&
          (iVar3 = FUN_0076db44(local_1c,local_18,local_10,local_20,iVar2), iVar3 == 0))))
      goto LAB_0076e157;
      iVar3 = local_14;
      uVar6 = FUN_0076b1e6(local_10,local_14);
      if (param_5 == 1) {
        local_c = FUN_00776087(param_3,local_8,iVar3,uVar6,local_8);
      }
      else if (param_5 == 2) {
        local_c = FUN_007761cb(param_3,local_8,iVar3,uVar6,local_8);
      }
      else if (param_5 == 3) {
        local_c = FUN_00776301(param_3,local_8,iVar3,uVar6,local_8);
      }
      else {
        if (param_5 != 4) {
          uVar7 = 0x250;
          uVar6 = 0x76;
          goto LAB_0076e14b;
        }
        local_c = FUN_007765b6(param_3,local_8,iVar3,uVar6,local_8,0,0);
      }
      if (-1 < local_c) goto LAB_0076e157;
      uVar7 = 0x254;
      uVar6 = 0x72;
    }
    else {
      uVar7 = 0x209;
      uVar6 = 0x84;
    }
  }
LAB_0076e14b:
  FUN_00762a94(4,0x65,uVar6,s___crypto_rsa_rsa_eay_c_00c849f8,uVar7);
LAB_0076e157:
  FUN_0076eead(iVar2);
  FUN_0076ee3e(iVar2);
  if (local_14 != 0) {
    FUN_0076b8c7(local_14,local_8);
    FUN_0076374b(local_14);
  }
  return local_c;
}

