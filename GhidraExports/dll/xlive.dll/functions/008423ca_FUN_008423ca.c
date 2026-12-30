// FUN_008423ca at 008423ca

int FUN_008423ca(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00841623(param_1,param_2,param_3);
  if (-1 < iVar2) {
    cVar1 = FUN_00842441();
    if (cVar1 == '\0') {
      iVar2 = FUN_0084234d(param_2,param_4);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    else {
      iVar2 = FUN_008412f1(param_2,param_4);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

