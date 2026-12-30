// FUN_0076dba3 at 0076dba3

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076dba3(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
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
  
  local_8 = 0x76dbae;
  local_24 = -1;
  local_18 = 0;
  local_1c = 0;
  iVar1 = FUN_0076ede8();
  if (iVar1 == 0) {
    return local_24;
  }
  FUN_0076ee64(iVar1);
  local_c = FUN_0076ef0b(iVar1);
  local_20 = FUN_0076ef0b(iVar1);
  local_8 = FUN_0076ef0b(iVar1);
  iVar2 = FUN_0076adf8(*(undefined4 *)(param_4 + 0x10));
  local_10 = (iVar2 + 7) / 8;
  local_14 = FUN_007635ad(local_10,s___crypto_rsa_rsa_eay_c_00c849f8,0x172);
  if (((local_c == 0) || (local_8 == 0)) || (local_14 == 0)) {
    uVar8 = 0x175;
    uVar7 = 0x41;
LAB_0076de6b:
    FUN_00762a94(4,0x66,uVar7,s___crypto_rsa_rsa_eay_c_00c849f8,uVar8);
    goto LAB_0076de77;
  }
  if (param_5 == 1) {
    iVar2 = FUN_00775ec7(local_14,local_10,param_2,param_1);
  }
  else if (param_5 == 3) {
    iVar2 = FUN_007762b3(local_14,local_10,param_2,param_1);
  }
  else {
    if (param_5 != 5) {
      uVar8 = 0x186;
      uVar7 = 0x76;
      goto LAB_0076de6b;
    }
    iVar2 = FUN_00776740(local_14,local_10,param_2,param_1);
  }
  if ((iVar2 < 1) || (iVar2 = FUN_0076b106(local_14,local_10,local_c), iVar2 == 0))
  goto LAB_0076de77;
  iVar2 = FUN_0076b23d(local_c,*(undefined4 *)(param_4 + 0x10));
  if (-1 < iVar2) {
    uVar8 = 400;
    uVar7 = 0x84;
    goto LAB_0076de6b;
  }
  if ((*(byte *)(param_4 + 0x3c) & 0x80) == 0) {
    local_1c = FUN_0076d9e9(&local_18,iVar1);
    if (local_1c == 0) {
      uVar8 = 0x199;
      uVar7 = 0x44;
      goto LAB_0076de6b;
    }
    iVar2 = FUN_0076dae5(local_1c,local_18,local_c,local_20,iVar1);
    if (iVar2 == 0) goto LAB_0076de77;
  }
  if (((*(uint *)(param_4 + 0x3c) & 0x20) == 0) &&
     (((*(int *)(param_4 + 0x1c) == 0 || (*(int *)(param_4 + 0x20) == 0)) ||
      ((*(int *)(param_4 + 0x24) == 0 ||
       ((*(int *)(param_4 + 0x28) == 0 || (*(int *)(param_4 + 0x2c) == 0)))))))) {
    if ((*(uint *)(param_4 + 0x3c) & 0x100) == 0) {
      FUN_0076ae95(&local_38);
      puVar6 = *(undefined4 **)(param_4 + 0x18);
      local_38 = *puVar6;
      local_34 = puVar6[1];
      local_30 = puVar6[2];
      local_2c = puVar6[3];
      local_28 = puVar6[4] & 0xfffffffe | local_28 & 1 | 6;
      puVar6 = &local_38;
    }
    else {
      puVar6 = *(undefined4 **)(param_4 + 0x18);
    }
    if ((((*(byte *)(param_4 + 0x3c) & 2) != 0) && (*(int *)(param_4 + 0x40) == 0)) &&
       (iVar2 = FUN_00775e0f((int *)(param_4 + 0x40),9,*(undefined4 *)(param_4 + 0x10),iVar1),
       iVar2 == 0)) goto LAB_0076de77;
    iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                      (local_8,local_c,puVar6,*(undefined4 *)(param_4 + 0x10),iVar1,
                       *(undefined4 *)(param_4 + 0x40));
  }
  else {
    iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x14))(local_8,local_c,param_4,iVar1);
  }
  if ((iVar2 == 0) ||
     ((local_1c != 0 && (iVar2 = FUN_0076db44(local_1c,local_18,local_8,local_20,iVar1), iVar2 == 0)
      ))) goto LAB_0076de77;
  iVar2 = local_c;
  if (param_5 == 5) {
    FUN_00770243(local_c,*(undefined4 *)(param_4 + 0x10),local_8);
    iVar3 = FUN_0076b27f(local_8,iVar2);
    if (iVar3 == 0) goto LAB_0076de07;
  }
  else {
LAB_0076de07:
    iVar2 = local_8;
  }
  iVar3 = FUN_0076adf8(iVar2);
  iVar2 = FUN_0076b1e6(iVar2,(undefined1 *)((local_10 - (iVar3 + 7) / 8) + (int)param_3));
  uVar4 = local_10 - iVar2;
  if (0 < (int)uVar4) {
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)param_3 = 0;
      param_3 = (undefined4 *)((int)param_3 + 1);
    }
  }
  local_24 = local_10;
LAB_0076de77:
  FUN_0076eead(iVar1);
  FUN_0076ee3e(iVar1);
  if (local_14 != 0) {
    FUN_0076b8c7(local_14,local_10);
    FUN_0076374b(local_14);
  }
  return local_24;
}

