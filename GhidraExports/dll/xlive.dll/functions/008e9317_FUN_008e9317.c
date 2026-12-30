// FUN_008e9317 at 008e9317

int __thiscall FUN_008e9317(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_8;
  
  local_8 = param_1;
  iVar1 = FUN_008e8e2f(&local_8);
  if (-1 < iVar1) {
    *local_8 = param_2;
    iVar1 = FUN_008e8ea0();
    if (-1 < iVar1) {
      iVar1 = FUN_008e9268();
      if (-1 < iVar1) {
        FUN_008e92df(0,param_1[0x2a]);
      }
    }
  }
  return iVar1;
}

