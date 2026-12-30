// FUN_0098e02a at 0098e02a

int __thiscall
FUN_0098e02a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar1 = FUN_0098d27c(param_2);
    if (iVar1 == 0) {
      iVar2 = -0x7fffbffb;
    }
    else {
      iVar2 = FUN_0099e5bd();
      if (-1 < iVar2) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_00a20549(iVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
      }
    }
    if (iVar1 != 0) {
      FUN_0099d22f();
      FUN_0099e5f6();
    }
  }
  else {
    iVar2 = -0x7ff8ffa9;
  }
  return iVar2;
}

