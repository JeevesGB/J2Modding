// FUN_0098d5b8 at 0098d5b8

int __thiscall
FUN_0098d5b8(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    cVar1 = FUN_0098c7c0();
    if (cVar1 == '\0') {
      iVar2 = FUN_0098d27c(param_2);
      if (iVar2 == 0) {
        iVar3 = -0x7fffbffb;
      }
      else {
        iVar3 = FUN_0099e5bd();
        if (-1 < iVar3) {
          local_10 = param_3;
          local_e = param_4;
          local_a = param_5;
          iVar3 = FUN_0099dede(&local_10,param_6,param_7);
        }
      }
      if (iVar2 != 0) {
        FUN_0099d22f();
        FUN_0099e5f6();
      }
    }
    else {
      iVar3 = -0x7fffbffb;
    }
  }
  else {
    iVar3 = -0x7ff8fb70;
  }
  return iVar3;
}

