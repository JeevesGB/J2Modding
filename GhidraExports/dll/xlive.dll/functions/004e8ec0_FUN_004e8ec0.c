// FUN_004e8ec0 at 004e8ec0

undefined4 __thiscall FUN_004e8ec0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    param_1 = param_1 + 0x68;
  }
  else if (param_3 == 1) {
    param_1 = param_1 + 0x270;
  }
  else {
    if (param_3 != 2) {
      return 0;
    }
    param_1 = param_1 + 0x478;
  }
  uVar1 = FID_conflict__StringCchCopyW_12(param_1,0x104,param_2);
  return uVar1;
}

