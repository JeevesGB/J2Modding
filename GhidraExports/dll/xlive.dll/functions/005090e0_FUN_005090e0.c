// FUN_005090e0 at 005090e0

undefined4 FUN_005090e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  iVar1 = FUN_004fe2cb(&PTR_FUN_00a62aa4,0,0x44,&local_8);
  if (-1 < iVar1) {
    if (local_8 != 0) {
      FUN_00508c8f();
    }
    iVar1 = FUN_0050901e(param_1,param_2,param_3,param_4);
    if (iVar1 == 0) {
      FUN_004fe720(local_8);
    }
    else {
      iVar1 = FUN_004fe6e0(local_8,0,0,&local_c);
      if (-1 < iVar1) {
        FUN_00508f55(local_8);
      }
    }
  }
  return local_c;
}

