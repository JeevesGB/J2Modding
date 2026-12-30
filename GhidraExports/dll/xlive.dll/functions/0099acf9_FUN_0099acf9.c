// FUN_0099acf9 at 0099acf9

int __thiscall FUN_0099acf9(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  while( true ) {
    iVar1 = thunk_FUN_005453b2();
    if (iVar1 != 0) {
      return -0x7fffbffc;
    }
    Sleep(0x32);
    FUN_0099ac75();
    if (*(int *)(param_1 + 4) != 0x3e5) break;
    FUN_0099ac83();
  }
  iVar1 = FUN_0099abf1();
  if (-1 < iVar1) {
    iVar1 = FUN_0099acac(param_2,param_3);
  }
  FUN_0099ac83();
  return iVar1;
}

