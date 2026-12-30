// FUN_0083488f at 0083488f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0083488f(int param_1,int param_2,int param_3)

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
    uVar6 = 0xd1;
    uVar1 = 2;
LAB_008349b3:
    FUN_00762a94(0xb,0x70,uVar1,s___crypto_x509_by_file_c_00c97730,uVar6);
  }
  else if (param_3 == 1) {
    iVar5 = FUN_008329ad(iVar2,0,0,0);
    while (iVar5 != 0) {
      iVar3 = FUN_007618fb(*(undefined4 *)(param_1 + 0x10),iVar5);
      if (iVar3 == 0) goto LAB_008349bf;
      local_8 = local_8 + 1;
      FUN_00763ff2(iVar5);
      iVar5 = FUN_008329ad(iVar2,0,0,0);
    }
    uVar4 = FUN_00762e2f();
    if (((uVar4 & 0xfff) != 0x6c) || (local_8 < 1)) {
      uVar6 = 0xe5;
      uVar1 = 9;
      goto LAB_008349b3;
    }
    FUN_00762b5e();
LAB_00834943:
    iVar7 = local_8;
  }
  else {
    if (param_3 != 2) {
      FUN_00762a94(0xb,0x70,100,s___crypto_x509_by_file_c_00c97730,0xff);
      goto LAB_008349ca;
    }
    iVar5 = FUN_0076140e(iVar2,0);
    if (iVar5 == 0) {
      uVar6 = 0xf6;
      uVar1 = 0xd;
      goto LAB_008349b3;
    }
    local_8 = FUN_007618fb(*(undefined4 *)(param_1 + 0x10),iVar5);
    if (local_8 != 0) goto LAB_00834943;
  }
LAB_008349bf:
  if (iVar5 != 0) {
    FUN_00763ff2(iVar5);
  }
LAB_008349ca:
  if (iVar2 != 0) {
    FUN_00761ce4(iVar2);
  }
  return iVar7;
}

