// FUN_0093ca41 at 0093ca41

undefined4 FUN_0093ca41(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6274);
  iVar1 = FUN_00967fc2(param_1);
  if (iVar1 < 0) {
    local_c = param_2;
    FUN_00968e98(param_2);
    local_8 = param_3;
    if (param_3 != 0) {
      FUN_00968e98(param_3);
    }
    iVar1 = FUN_0093c882(param_1,&local_c);
    if (iVar1 == 0) {
      FUN_00968f56(param_2);
      if (param_3 != 0) {
        FUN_00968f56(param_3);
      }
      uVar2 = 0x8007000e;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x80004005;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6274);
  return uVar2;
}

