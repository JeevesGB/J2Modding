// FUN_007755be at 007755be

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_007755be(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,int param_6)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int local_a0 [32];
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_20 = 0;
  local_8 = 0;
  if ((*(byte *)(param_3 + 0x10) & 4) != 0) {
    uVar2 = FUN_00774efb(param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar2;
  }
  if (((int)param_4[1] < 1) || ((*(byte *)*param_4 & 1) == 0)) {
    FUN_00762a94(3,0x6d,0x66,s___crypto_bn_bn_exp_c_00c8587c,0x189);
    return 0;
  }
  local_1c = FUN_0076adf8(param_3);
  if (local_1c == 0) {
    uVar2 = FUN_0076b0cc(param_1,1);
    return uVar2;
  }
  FUN_0076ee64(param_5);
  local_c = FUN_0076ef0b(param_5);
  local_18 = FUN_0076ef0b(param_5);
  iVar3 = FUN_0076ef0b(param_5);
  local_a0[0] = iVar3;
  if (((local_c == 0) || (local_18 == 0)) || (iVar3 == 0)) goto LAB_007758e0;
  if (param_6 == 0) {
    local_8 = FUN_00775de0();
    if (local_8 == 0) goto LAB_007758f5;
    iVar4 = FUN_00775c17(local_8,param_4,param_5);
    if (iVar4 != 0) goto LAB_007756a8;
  }
  else {
    local_8 = param_6;
LAB_007756a8:
    if (((*(int *)(param_2 + 0xc) != 0) || (iVar4 = FUN_0076b23d(param_2,param_4), -1 < iVar4)) &&
       (iVar4 = FUN_00776d64(iVar3,param_2,param_4,param_5), param_2 = iVar3, iVar4 == 0))
    goto LAB_007758e0;
    if (*(int *)(param_2 + 4) == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
LAB_007758d9:
      local_20 = 1;
    }
    else {
      iVar4 = local_8 + 4;
      iVar3 = FUN_00775d76(local_a0[0],param_2,iVar4,local_8,param_5);
      if (iVar3 == 0) goto LAB_007758e0;
      if (local_1c < 0x2a0) {
        if (0xef < local_1c) {
          local_10 = 5;
          goto LAB_00775755;
        }
        if (0x4f < local_1c) {
          local_10 = 4;
          goto LAB_00775755;
        }
        local_10 = (uint)(0x17 < local_1c) * 2 + 1;
        if (1 < local_10) goto LAB_00775755;
      }
      else {
        local_10 = 6;
LAB_00775755:
        iVar3 = FUN_00775d76(local_c,local_a0[0],local_a0[0],local_8,param_5);
        if (iVar3 == 0) goto LAB_007758e0;
        iVar6 = 1;
        iVar3 = 1 << ((char)local_10 - 1U & 0x1f);
        if (1 < iVar3) {
          do {
            iVar5 = FUN_0076ef0b(param_5);
            local_a0[iVar6] = iVar5;
            if ((iVar5 == 0) ||
               (iVar5 = FUN_00775d76(iVar5,local_a0[iVar6 + -1],local_c,local_8,param_5), iVar5 == 0
               )) goto LAB_007758e0;
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar3);
        }
      }
      local_14 = local_1c + -1;
      local_1c = 1;
      uVar2 = FUN_0076ada9(iVar4,local_8,param_5);
      iVar3 = local_18;
      iVar4 = FUN_00775d76(local_18,uVar2);
      if (iVar4 != 0) {
        do {
          while (iVar4 = FUN_0076b370(param_3,local_14), iVar4 == 0) {
            if ((local_1c == 0) &&
               (iVar4 = FUN_00775d76(iVar3,iVar3,iVar3,local_8,param_5), iVar4 == 0))
            goto LAB_007758e0;
            if (local_14 == 0) goto LAB_007758c3;
            local_14 = local_14 + -1;
          }
          local_c = 0;
          uVar7 = 1;
          uVar8 = uVar7;
          iVar3 = local_14;
          if (1 < (int)local_10) {
            do {
              iVar3 = iVar3 + -1;
              if (iVar3 < 0) break;
              iVar4 = FUN_0076b370(param_3,iVar3);
              if (iVar4 != 0) {
                cVar1 = (char)local_c;
                local_c = uVar8;
                uVar7 = uVar7 << ((char)uVar8 - cVar1 & 0x1fU) | 1;
              }
              uVar8 = uVar8 + 1;
            } while ((int)uVar8 < (int)local_10);
          }
          iVar3 = 0;
          iVar4 = local_c + 1;
          if ((local_1c == 0) && (0 < iVar4)) {
            do {
              iVar6 = FUN_00775d76(local_18,local_18,local_18,local_8,param_5);
              if (iVar6 == 0) goto LAB_007758e0;
              iVar3 = iVar3 + 1;
            } while (iVar3 < iVar4);
          }
          iVar3 = local_18;
          iVar4 = FUN_00775d76(local_18,local_18,local_a0[(int)uVar7 >> 1],local_8,param_5);
          if (iVar4 == 0) goto LAB_007758e0;
          local_1c = 0;
          local_14 = local_14 + (-1 - local_c);
        } while (-1 < local_14);
LAB_007758c3:
        iVar3 = FUN_00775992(param_1,iVar3,local_8,param_5);
        if (iVar3 != 0) goto LAB_007758d9;
      }
    }
LAB_007758e0:
    if (param_6 != 0) goto LAB_007758f5;
  }
  if (local_8 != 0) {
    FUN_00775be1(local_8);
  }
LAB_007758f5:
  FUN_0076eead(param_5);
  return local_20;
}

