// FUN_008e8ff2 at 008e8ff2

int __thiscall FUN_008e8ff2(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_8;
  
  local_8 = param_1;
  iVar1 = FUN_008e8e2f(&local_8);
  if (-1 < iVar1) {
    *local_8 = param_2;
    iVar1 = FUN_008e8ea0();
    if (-1 < iVar1) {
      iVar1 = FUN_008e8f68();
      if (-1 < iVar1) {
        FUN_008e8fba(0,param_1[0x12]);
      }
    }
  }
  return iVar1;
}

