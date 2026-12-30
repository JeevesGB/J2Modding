// FUN_00775291 at 00775291

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00775291(int param_1,uint param_2,int param_3,undefined4 *param_4,undefined4 param_5,int param_6
            )

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_18;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_18 = 0;
  if ((*(byte *)(param_3 + 0x10) & 4) != 0) {
    FUN_00762a94(3,0x75,0x42,s___crypto_bn_bn_exp_c_00c8587c,0x2ef);
    return 0xffffffff;
  }
  if (((int)param_4[1] < 1) || ((*(uint *)*param_4 & 1) == 0)) {
    FUN_00762a94(3,0x75,0x66,s___crypto_bn_bn_exp_c_00c8587c,0x2f8);
    return 0;
  }
  if (param_4[1] == 1) {
    param_2 = param_2 % *(uint *)*param_4;
  }
  iVar2 = FUN_0076adf8(param_3);
  if (iVar2 == 0) {
    uVar3 = FUN_0076b0cc(param_1,1);
    return uVar3;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return 1;
  }
  FUN_0076ee64(param_5);
  iVar4 = FUN_0076ef0b(param_5);
  iVar5 = FUN_0076ef0b(param_5);
  iVar6 = FUN_0076ef0b(param_5);
  if (((iVar4 == 0) || (iVar5 == 0)) || (iVar6 == 0)) goto LAB_00775542;
  if (param_6 == 0) {
    local_8 = FUN_00775de0();
    if (local_8 == 0) goto LAB_00775557;
    iVar4 = FUN_00775c17(local_8,param_4,param_5);
    if (iVar4 != 0) goto LAB_007753a3;
  }
  else {
    local_8 = param_6;
LAB_007753a3:
    bVar1 = true;
    uVar7 = param_2;
    for (iVar2 = iVar2 + -2; local_c = iVar5, -1 < iVar2; iVar2 = iVar2 + -1) {
      uVar8 = uVar7 * uVar7;
      iVar4 = local_c;
      if (uVar8 / uVar7 != uVar7) {
        if (bVar1) {
          iVar5 = FUN_0076b0cc();
          if ((iVar5 == 0) ||
             (iVar5 = FUN_00775d76(local_c,local_c,local_8 + 4,local_8,param_5), iVar5 == 0))
          goto LAB_00775542;
          bVar1 = false;
          local_c = iVar6;
        }
        else {
          iVar5 = FUN_0077321d(local_c,uVar7);
          if ((iVar5 == 0) ||
             (iVar5 = FUN_0077687d(0,iVar6,local_c,param_4,param_5), iVar4 = iVar6, iVar5 == 0))
          goto LAB_00775542;
        }
        uVar8 = 1;
        iVar6 = local_c;
      }
      local_c = iVar6;
      if ((!bVar1) && (iVar6 = FUN_00775d76(iVar4,iVar4,iVar4,local_8,param_5), iVar6 == 0))
      goto LAB_00775542;
      iVar6 = FUN_0076b370(param_3,iVar2);
      uVar7 = uVar8;
      iVar5 = iVar4;
      if ((iVar6 != 0) && (uVar7 = uVar8 * param_2, (uVar8 * param_2) / param_2 != uVar8)) {
        if (bVar1) {
          iVar6 = FUN_0076b0cc();
          if ((iVar6 == 0) ||
             (iVar6 = FUN_00775d76(iVar4,iVar4,local_8 + 4,local_8,param_5), iVar6 == 0))
          goto LAB_00775542;
          bVar1 = false;
          uVar7 = param_2;
        }
        else {
          iVar6 = FUN_0077321d(iVar4,uVar8);
          if ((iVar6 == 0) ||
             (iVar6 = FUN_0077687d(0,local_c,iVar4,param_4,param_5), uVar7 = param_2,
             iVar5 = local_c, local_c = iVar4, iVar6 == 0)) goto LAB_00775542;
        }
      }
      iVar6 = local_c;
    }
    if (uVar7 == 1) {
      if (bVar1) {
        iVar2 = FUN_0076b0cc(param_1,1);
      }
      else {
LAB_00775525:
        iVar2 = FUN_00775992(param_1,local_c,local_8,param_5);
      }
      if (iVar2 != 0) {
        local_18 = 1;
      }
    }
    else if (bVar1) {
      iVar2 = FUN_0076b0cc();
      if (iVar2 != 0) {
        iVar2 = FUN_00775d76(local_c,local_c,local_8 + 4,local_8,param_5);
joined_r0x00775588:
        if (iVar2 != 0) goto LAB_00775525;
      }
    }
    else {
      iVar2 = FUN_0077321d(local_c,uVar7);
      if (iVar2 != 0) {
        iVar2 = FUN_0077687d(0,iVar6,local_c,param_4,param_5);
        local_c = iVar6;
        goto joined_r0x00775588;
      }
    }
LAB_00775542:
    if (param_6 != 0) goto LAB_00775557;
  }
  if (local_8 != 0) {
    FUN_00775be1(local_8);
  }
LAB_00775557:
  FUN_0076eead(param_5);
  return local_18;
}

