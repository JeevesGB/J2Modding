// FUN_00833ce8 at 00833ce8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00833ce8(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  param_1[2] = param_3;
  local_8 = 1;
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[3] = param_4;
  param_1[4] = 0;
  param_1[0x12] = 0;
  param_1[6] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x14] = 0;
  iVar1 = FUN_00765ab1();
  param_1[5] = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x551;
  }
  else {
    if (param_2 == 0) {
      *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x11;
      param_1[0x10] = 0;
    }
    else {
      local_8 = FUN_00765c20(iVar1,*(undefined4 *)(param_2 + 0xc));
      param_1[8] = *(int *)(param_2 + 0x14);
      param_1[0x10] = *(int *)(param_2 + 0x30);
    }
    if (local_8 != 0) {
      uVar2 = FUN_00765bc9(s_default_00c7f4c0);
      iVar1 = FUN_00765c20(param_1[5],uVar2);
      if (iVar1 != 0) {
        if ((param_2 == 0) || (*(int *)(param_2 + 0x1c) == 0)) {
          param_1[10] = (int)FUN_00833026;
        }
        else {
          param_1[10] = *(int *)(param_2 + 0x1c);
        }
        if ((param_2 == 0) || (*(int *)(param_2 + 0x18) == 0)) {
          param_1[9] = (int)FUN_007619cc;
        }
        else {
          param_1[9] = *(int *)(param_2 + 0x18);
        }
        if ((param_2 == 0) || (*(int *)(param_2 + 0x14) == 0)) {
          param_1[8] = (int)&LAB_00832fdb;
        }
        else {
          param_1[8] = *(int *)(param_2 + 0x14);
        }
        if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
          param_1[7] = (int)FUN_00833ba4;
        }
        else {
          param_1[7] = *(int *)(param_2 + 0x10);
        }
        if ((param_2 == 0) || (*(int *)(param_2 + 0x20) == 0)) {
          param_1[0xb] = (int)FUN_00833698;
        }
        else {
          param_1[0xb] = *(int *)(param_2 + 0x20);
        }
        if ((param_2 == 0) || (*(int *)(param_2 + 0x24) == 0)) {
          param_1[0xc] = (int)FUN_008339a6;
        }
        else {
          param_1[0xc] = *(int *)(param_2 + 0x24);
        }
        if ((param_2 == 0) || (*(int *)(param_2 + 0x28) == 0)) {
          param_1[0xd] = (int)FUN_00833a27;
        }
        else {
          param_1[0xd] = *(int *)(param_2 + 0x28);
        }
        if ((param_2 == 0) || (*(int *)(param_2 + 0x2c) == 0)) {
          param_1[0xe] = (int)FUN_00833308;
        }
        else {
          param_1[0xe] = *(int *)(param_2 + 0x2c);
        }
        param_1[0xf] = (int)&LAB_008333e6;
        iVar1 = FUN_00765637(5,param_1,param_1 + 0x1b);
        if (iVar1 != 0) {
          return 1;
        }
        FUN_0076374b(param_1);
        uVar2 = 0x5a4;
        goto LAB_00833e82;
      }
    }
    uVar2 = 0x56d;
  }
LAB_00833e82:
  FUN_00762a94(0xb,0x8f,0x41,s___crypto_x509_x509_vfy_c_00c97690,uVar2);
  return 0;
}

