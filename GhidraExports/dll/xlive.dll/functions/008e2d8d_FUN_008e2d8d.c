// FUN_008e2d8d at 008e2d8d

int __thiscall
FUN_008e2d8d(LPCRITICAL_SECTION param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = TryEnterCriticalSection(param_1);
  while( true ) {
    if (iVar1 != 0) {
      iVar1 = FUN_008eb4da(0x78);
      if (iVar1 == 0) {
        param_4 = (undefined4 *)0x0;
      }
      else {
        param_4 = (undefined4 *)FUN_008ec27c(param_3,param_2,param_4);
      }
      if (param_4 == (undefined4 *)0x0) {
        iVar1 = -0x7ff8fff2;
      }
      else {
        iVar1 = FUN_008eb51c();
        if (-1 < iVar1) {
          iVar1 = FUN_008ebcbe();
          while (iVar1 == -0x7ffffff6) {
            iVar1 = FUN_008ebb41();
            Sleep(10);
          }
        }
        (**(code **)*param_4)(1);
      }
      LeaveCriticalSection(param_1);
      return iVar1;
    }
    iVar1 = thunk_FUN_005453b2();
    if (iVar1 != 0) break;
    Sleep(10);
    iVar1 = TryEnterCriticalSection(param_1);
  }
  return -0x7fffbffc;
}

