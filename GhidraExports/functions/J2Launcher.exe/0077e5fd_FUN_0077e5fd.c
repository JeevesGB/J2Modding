// FUN_0077e5fd at 0077e5fd

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0077e5fd(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_10;
  
  local_10 = 0;
  FUN_0076ee64(param_5);
  iVar1 = FUN_0076ef0b(param_5);
  iVar2 = FUN_0076ef0b(param_5);
  iVar3 = param_1;
  if (param_1 == 0) {
    iVar3 = FUN_0076ef0b(param_5);
  }
  if (param_2 == 0) {
    param_2 = FUN_0076ef0b(param_5);
  }
  if ((((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) && (param_2 != 0)) {
    iVar4 = FUN_0076b23d(param_3,param_4);
    if (iVar4 < 0) {
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      iVar3 = FUN_0076b004(param_2);
      if (iVar3 == 0) {
        return 0;
      }
      local_10 = 1;
    }
    else {
      iVar4 = FUN_0076adf8(param_3);
      iVar5 = *(int *)(param_4 + 0x28) * 2;
      if (iVar5 - iVar4 != 0 && iVar4 <= iVar5) {
        iVar4 = iVar5;
      }
      if (iVar4 != *(int *)(param_4 + 0x2c)) {
        uVar6 = FUN_0077e5a7(param_4 + 0x14,param_4,iVar4,param_5);
        *(undefined4 *)(param_4 + 0x2c) = uVar6;
      }
      if (((*(int *)(param_4 + 0x2c) != -1) &&
          (iVar5 = FUN_0077387f(iVar1,param_3,*(undefined4 *)(param_4 + 0x28)), iVar5 != 0)) &&
         ((iVar1 = FUN_0076fdf3(iVar2,iVar1,param_4 + 0x14,param_5), iVar1 != 0 &&
          (iVar1 = FUN_0077387f(iVar3,iVar2,iVar4 - *(int *)(param_4 + 0x28)), iVar1 != 0)))) {
        *(undefined4 *)(iVar3 + 0xc) = 0;
        iVar1 = FUN_0076fdf3(iVar2,param_4,iVar3,param_5);
        if ((iVar1 != 0) && (iVar1 = FUN_00770102(param_2,param_3,iVar2), iVar1 != 0)) {
          *(undefined4 *)(param_2 + 0xc) = 0;
          param_1 = 0;
          while (iVar1 = FUN_0076b23d(param_2,param_4), -1 < iVar1) {
            if (2 < param_1) {
              FUN_00762a94(3,0x82,0x65,s___crypto_bn_bn_recp_c_00c85ffc,0xc2);
              goto LAB_0077e7bd;
            }
            iVar1 = FUN_00770102(param_2,param_2,param_4);
            if ((iVar1 == 0) || (iVar1 = FUN_007730e1(iVar3,1), param_1 = param_1 + 1, iVar1 == 0))
            goto LAB_0077e7bd;
          }
          uVar6 = 0;
          if (*(int *)(param_2 + 4) != 0) {
            uVar6 = *(undefined4 *)(param_3 + 0xc);
          }
          *(undefined4 *)(param_2 + 0xc) = uVar6;
          local_10 = 1;
          *(uint *)(iVar3 + 0xc) = *(uint *)(param_3 + 0xc) ^ *(uint *)(param_4 + 0xc);
        }
      }
    }
  }
LAB_0077e7bd:
  FUN_0076eead(param_5);
  return local_10;
}

