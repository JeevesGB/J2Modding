// FUN_009c83f2 at 009c83f2

undefined4 __thiscall FUN_009c83f2(int *param_1,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_18 [4];
  int local_8;
  
  if (param_2 == '\0') {
    local_8 = 0;
    FUN_0093ebe7(param_1 + 5,param_1[0x11]);
    cVar1 = (**(code **)(*param_1 + 0xc))(param_1[2],param_1[0x11],&local_8);
    if (cVar1 == '\0') {
      local_18[0] = 0;
      local_18[1] = 0;
      local_18[2] = 0;
      if (local_8 == 0) {
        iVar3 = param_1[0x11];
        uVar2 = FUN_0086b92a(1,0xe);
        FUN_0087dcf1(local_18,uVar2,iVar3);
        local_8 = local_18[0];
      }
      local_18[3] = FUN_0086b92a(1,0x28);
      iVar3 = FUN_009c823f(param_1[3],local_8,1,local_18 + 3);
      if (-1 < iVar3) {
        *(undefined1 *)(param_1 + 8) = 1;
      }
      FUN_0087cfb6();
    }
    else {
      FUN_00883e75(param_1[2],param_1[0x11]);
    }
  }
  if ((char)param_1[8] == '\0') {
    *(undefined1 *)(param_1 + 0x13) = 0;
    DAT_00a6b1e0 = DAT_00a6b1e0 + -1;
    (**(code **)(*param_1 + 0x10))(param_1[2],param_2 == '\0',param_1[0x11]);
  }
  FUN_005431b5(param_1[0x11]);
  param_1[0x11] = 0;
  return 0;
}

