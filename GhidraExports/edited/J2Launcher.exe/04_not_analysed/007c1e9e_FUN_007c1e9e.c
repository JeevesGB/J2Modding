// FUN_007c1e9e at 007c1e9e

undefined4 FUN_007c1e9e(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (((param_2 == 2) || (param_2 == 5)) && (iVar3 = FUN_007c0a74(param_1 + 0x94), iVar3 == 0)) {
    uVar5 = 0x698;
    uVar4 = 0x41;
  }
  else {
    if (10 < param_2) {
      if (param_2 == 0xb) {
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x58) + 0x1b0);
        uVar4 = *puVar1;
        *puVar1 = 0;
        return uVar4;
      }
      if (param_2 != 0xc) {
        if (param_2 != 0xd) {
          return 0;
        }
        return **(undefined4 **)(param_1 + 0x58);
      }
      return *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x1ac);
    }
    if (param_2 == 10) {
      return *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x1b0);
    }
    if (param_2 == 1) {
      iVar3 = *(int *)(param_1 + 0x94);
      if (iVar3 == 0) {
        return 0;
      }
      if (*(int *)(iVar3 + 0x10) == 0) {
        if ((*(int *)(iVar3 + 0x1c) != 0) &&
           (iVar3 = FUN_00762e4a(*(int *)(iVar3 + 0x1c)), iVar3 < 0x41)) {
          return 0;
        }
        return 1;
      }
      return 0;
    }
    if (param_2 == 2) {
      if (param_4 == 0) {
        uVar5 = 0x6be;
        uVar4 = 0x43;
      }
      else {
        iVar3 = FUN_00764343(param_4);
        if (iVar3 != 0) {
          iVar2 = *(int *)(*(int *)(param_1 + 0x94) + 0x10);
          if (iVar2 != 0) {
            FUN_007644af(iVar2);
          }
          *(int *)(*(int *)(param_1 + 0x94) + 0x10) = iVar3;
          return 1;
        }
        uVar5 = 0x6c3;
        uVar4 = 4;
      }
    }
    else {
      if (param_2 != 5) {
        if (param_2 != 8) {
          return 0;
        }
        return *(undefined4 *)(param_1 + 0x6c);
      }
      uVar5 = 0x6ce;
      uVar4 = 0x42;
    }
  }
  FUN_00762a94(0x14,0xd5,uVar4,s___ssl_s3_lib_c_00c8dd30,uVar5);
  return 0;
}

