// FUN_0098e09a at 0098e09a

int __thiscall
FUN_0098e09a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar1 = FUN_0098d27c(0xfffe07d1);
    if (iVar1 == 0) {
      iVar2 = -0x7fffbffb;
    }
    else {
      iVar2 = FUN_0099e5bd();
      if (-1 < iVar2) {
        iVar2 = FUN_00999a06(iVar1,param_2,param_3,param_4,param_5);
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

