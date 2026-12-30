// FUN_00986b3e at 00986b3e

void FUN_00986b3e(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0098ec6d(param_1[4]);
  if (cVar1 == '\0') {
    if ((param_1[2] == 0) && (param_1[3] == 0)) {
      iVar2 = FUN_0098c1db(*param_1);
    }
    else {
      iVar2 = FUN_0098c21a(param_1[2],param_1[3]);
    }
    if (iVar2 != 0) {
      FUN_0098cd00(param_1[4],param_1[5],param_1[6]);
      FUN_0098e5a1();
    }
  }
  return;
}

