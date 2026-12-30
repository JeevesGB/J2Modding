// FUN_00774efb at 00774efb

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00774efb(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  undefined4 *local_1c;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar7 = param_4[1];
  local_2c = 0;
  local_8 = 0;
  local_28 = 0;
  local_24 = 0;
  local_1c = (undefined4 *)0x0;
  local_10 = 0;
  local_c = 0;
  if ((*(byte *)*param_4 & 1) == 0) {
    FUN_00762a94(3,0x7c,0x66,s___crypto_bn_bn_exp_c_00c8587c,0x252);
    return 0;
  }
  iVar1 = FUN_0076adf8(param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_0076b0cc(param_1,1);
    return uVar2;
  }
  FUN_0076ee64(param_5);
  iVar3 = FUN_0076ef0b(param_5);
  if (iVar3 == 0) {
LAB_00775231:
    if (param_6 == 0) goto LAB_00775237;
  }
  else {
    if (param_6 != 0) {
      local_8 = param_6;
LAB_00774fbf:
      if (iVar1 < 0x3aa) {
        if (iVar1 < 0x133) {
          if (iVar1 < 0x5a) {
            local_14 = (uint)(0x16 < iVar1) * 2 + 1;
          }
          else {
            local_14 = 4;
          }
        }
        else {
          local_14 = 5;
        }
      }
      else {
        local_14 = 6;
      }
      iVar8 = 1 << (sbyte)local_14;
      local_24 = iVar8 * iVar7 * 4;
      local_28 = FUN_007635ad(local_24 + 0x40,s___crypto_bn_bn_exp_c_00c8587c,0x274);
      if (local_28 != 0) {
        local_1c = (undefined4 *)((local_28 - (local_28 & 0x3f)) + 0x40);
        puVar9 = local_1c;
        for (uVar6 = iVar8 * iVar7 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined1 *)puVar9 = 0;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        uVar2 = FUN_0076ada9(local_8 + 4,local_8,param_5);
        iVar7 = FUN_00775d76(iVar3,uVar2);
        if ((iVar7 != 0) && (iVar7 = FUN_00774e28(local_1c,0,iVar8), iVar7 != 0)) {
          local_10 = FUN_0076ef0b(param_5);
          local_c = FUN_0076ef0b(param_5);
          if (((local_10 != 0) && (local_c != 0)) &&
             (((((*(int *)(param_2 + 0xc) == 0 && (iVar7 = FUN_0076b23d(param_2,param_4), iVar7 < 0)
                 ) || (iVar7 = FUN_0077687d(0,local_c,param_2,param_4,param_5), param_2 = local_c,
                      iVar7 != 0)) &&
               ((iVar7 = FUN_00775d76(local_c,param_2,local_8 + 4,local_8,param_5), iVar7 != 0 &&
                (iVar7 = FUN_0076b004(local_10,local_c), iVar7 != 0)))) &&
              (iVar7 = FUN_00774e28(local_1c,1,iVar8), iVar7 != 0)))) {
            if ((1 < local_14) && (iVar7 = 2, 2 < iVar8)) {
              do {
                iVar4 = FUN_00775d76(local_10,local_c,local_10,local_8,param_5);
                if ((iVar4 == 0) || (iVar4 = FUN_00774e28(local_1c,iVar7,iVar8), iVar4 == 0))
                goto LAB_00775231;
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar8);
            }
            iVar7 = ((int)((local_14 - 1) + iVar1) / (int)local_14) * local_14 + -1;
            while (-1 < iVar7) {
              iVar4 = 0;
              iVar1 = 0;
              if (local_14 != 0) {
                do {
                  iVar5 = FUN_00775d76(iVar3,iVar3,iVar3,local_8,param_5);
                  if (iVar5 == 0) goto LAB_00775231;
                  iVar5 = FUN_0076b370(param_3,iVar7);
                  iVar4 = iVar4 + 1;
                  iVar7 = iVar7 + -1;
                  iVar1 = iVar5 + iVar1 * 2;
                } while (iVar4 < (int)local_14);
              }
              iVar1 = FUN_00774e98(local_1c,iVar1,iVar8);
              if ((iVar1 == 0) ||
                 (iVar1 = FUN_00775d76(iVar3,iVar3,local_10,local_8,param_5), iVar1 == 0))
              goto LAB_00775231;
            }
            iVar7 = FUN_00775992(param_1,iVar3,local_8,param_5);
            if (iVar7 != 0) {
              local_2c = 1;
            }
          }
        }
      }
      goto LAB_00775231;
    }
    local_8 = FUN_00775de0();
    if (local_8 == 0) goto LAB_00775280;
    iVar8 = FUN_00775c17(local_8,param_4,param_5);
    if (iVar8 != 0) goto LAB_00774fbf;
LAB_00775237:
    if (local_8 != 0) {
      FUN_00775be1(local_8);
    }
  }
  if (local_1c != (undefined4 *)0x0) {
    FUN_0076b8c7(local_1c,local_24);
    FUN_0076374b(local_28);
  }
  if (local_c != 0) {
    FUN_0076b09f(local_c);
  }
  if (local_10 != 0) {
    FUN_0076b09f(local_10);
  }
LAB_00775280:
  FUN_0076eead(param_5);
  return local_2c;
}

