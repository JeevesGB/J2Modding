// entry at 004d2f1c

undefined4 entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 1) && (iVar1 = FUN_004d2f5e(), iVar1 < 0)) {
    FUN_008b1d11();
    uVar2 = 0;
  }
  else {
    uVar2 = __DllMainCRTStartup_12(param_1,param_2,param_3);
    if (param_2 == 0) {
      FUN_008b1d11();
    }
  }
  return uVar2;
}

