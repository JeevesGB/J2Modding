// FUN_00834741 at 00834741

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00834741(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_8;
  
  iVar5 = 0;
  iVar7 = 0;
  local_8 = 0;
  if (param_2 == 0) {
    return 1;
  }
  uVar1 = FUN_0076b4df();
  iVar2 = FUN_00762182(uVar1);
  if ((iVar2 == 0) || (iVar3 = FUN_00761fab(iVar2,0x6c,3,param_2), iVar3 < 1)) {
    uVar6 = 0x8e;
    uVar1 = 2;
LAB_00834865:
    FUN_00762a94(0xb,0x6f,uVar1,s___crypto_x509_by_file_c_00c97730,uVar6);
  }
  else if (param_3 == 1) {
    iVar5 = FUN_00836ac0(iVar2,0,0,0);
    while (iVar5 != 0) {
      iVar3 = FUN_0076182a(*(undefined4 *)(param_1 + 0x10),iVar5);
      if (iVar3 == 0) goto LAB_00834871;
      local_8 = local_8 + 1;
      FUN_00761bf4(iVar5);
      iVar5 = FUN_00836ac0(iVar2,0,0,0);
    }
    uVar4 = FUN_00762e2f();
    if (((uVar4 & 0xfff) != 0x6c) || (local_8 < 1)) {
      uVar6 = 0xa2;
      uVar1 = 9;
      goto LAB_00834865;
    }
    FUN_00762b5e();
LAB_008347f5:
    iVar7 = local_8;
  }
  else {
    if (param_3 != 2) {
      FUN_00762a94(0xb,0x6f,100,s___crypto_x509_by_file_c_00c97730,0xbc);
      goto LAB_0083487c;
    }
    iVar5 = FUN_007613f7(iVar2,0);
    if (iVar5 == 0) {
      uVar6 = 0xb3;
      uVar1 = 0xd;
      goto LAB_00834865;
    }
    local_8 = FUN_0076182a(*(undefined4 *)(param_1 + 0x10),iVar5);
    if (local_8 != 0) goto LAB_008347f5;
  }
LAB_00834871:
  if (iVar5 != 0) {
    FUN_00761bf4(iVar5);
  }
LAB_0083487c:
  if (iVar2 != 0) {
    FUN_00761ce4(iVar2);
  }
  return iVar7;
}

