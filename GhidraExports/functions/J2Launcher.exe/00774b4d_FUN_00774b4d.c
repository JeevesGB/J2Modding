// FUN_00774b4d at 00774b4d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00774b4d(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_cc [32];
  undefined1 local_4c [52];
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = 0x774b5c;
  local_18 = 0;
  if ((*(byte *)(param_3 + 0x10) & 4) != 0) {
    FUN_00762a94(3,0x7d,0x42,s___crypto_bn_bn_exp_c_00c8587c);
    return 0xffffffff;
  }
  local_14 = FUN_0076adf8();
  if (local_14 == 0) {
    uVar1 = FUN_0076b0cc(param_1);
    return uVar1;
  }
  FUN_0076ee64(param_5);
  iVar2 = FUN_0076ef0b(param_5);
  iVar3 = FUN_0076ef0b(param_5);
  local_cc[0] = iVar3;
  if ((iVar2 == 0) || (iVar3 == 0)) goto LAB_00774e0b;
  FUN_0077e529(local_4c);
  iVar4 = param_4;
  if (*(int *)(param_4 + 0xc) != 0) {
    iVar4 = FUN_0076b004(iVar2,param_4);
    if (iVar4 == 0) goto LAB_00774e0b;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    iVar4 = iVar2;
  }
  iVar4 = FUN_0077e572(local_4c,iVar4,param_5);
  if ((iVar4 < 1) || (iVar4 = FUN_00776d64(iVar3,param_2,param_4,param_5), iVar4 == 0))
  goto LAB_00774e0b;
  if (*(int *)(iVar3 + 4) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    if (local_14 < 0x2a0) {
      if (0xef < local_14) {
        local_10 = 5;
        goto LAB_00774c95;
      }
      if (0x4f < local_14) {
        local_10 = 4;
        goto LAB_00774c95;
      }
      local_10 = (uint)(0x17 < local_14) * 2 + 1;
      if (1 < local_10) goto LAB_00774c95;
    }
    else {
      local_10 = 6;
LAB_00774c95:
      iVar3 = FUN_0077e7ea(iVar2,iVar3,iVar3,local_4c,param_5);
      if (iVar3 == 0) goto LAB_00774e0b;
      iVar3 = 1 << ((char)local_10 - 1U & 0x1f);
      iVar4 = 1;
      if (1 < iVar3) {
        do {
          iVar5 = FUN_0076ef0b(param_5);
          local_cc[iVar4] = iVar5;
          if ((iVar5 == 0) ||
             (iVar5 = FUN_0077e7ea(iVar5,local_cc[iVar4 + -1],iVar2,local_4c,param_5), iVar5 == 0))
          goto LAB_00774e0b;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
    }
    local_c = local_14 + -1;
    local_14 = 1;
    iVar2 = FUN_0076b0cc(param_1,1);
    if (iVar2 == 0) goto LAB_00774e0b;
    do {
      while (iVar2 = FUN_0076b370(param_3,local_c), iVar2 == 0) {
        if ((local_14 == 0) &&
           (iVar2 = FUN_0077e7ea(param_1,param_1,param_1,local_4c,param_5), iVar2 == 0))
        goto LAB_00774e0b;
        if (local_c == 0) goto LAB_00774e03;
        local_c = local_c + -1;
      }
      iVar3 = 1;
      uVar6 = 1;
      iVar2 = 0;
      if (1 < (int)local_10) {
        local_8 = local_c + -1;
        do {
          if (local_8 < 0) break;
          iVar4 = FUN_0076b370(param_3,local_8);
          if (iVar4 != 0) {
            uVar6 = uVar6 << ((char)iVar3 - (char)iVar2 & 0x1fU) | 1;
            iVar2 = iVar3;
          }
          iVar3 = iVar3 + 1;
          local_8 = local_8 + -1;
        } while (iVar3 < (int)local_10);
      }
      if ((local_14 == 0) && (local_8 = 0, 0 < iVar2 + 1)) {
        do {
          iVar3 = FUN_0077e7ea(param_1,param_1,param_1,local_4c,param_5);
          if (iVar3 == 0) goto LAB_00774e0b;
          local_8 = local_8 + 1;
        } while (local_8 < iVar2 + 1);
      }
      iVar3 = FUN_0077e7ea(param_1,param_1,local_cc[(int)uVar6 >> 1],local_4c,param_5);
      if (iVar3 == 0) goto LAB_00774e0b;
      local_c = local_c + (-1 - iVar2);
      local_14 = 0;
    } while (-1 < local_c);
  }
LAB_00774e03:
  local_18 = 1;
LAB_00774e0b:
  FUN_0076eead(param_5);
  FUN_0077e549(local_4c);
  return local_18;
}

