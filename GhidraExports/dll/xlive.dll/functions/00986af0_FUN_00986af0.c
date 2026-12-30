// FUN_00986af0 at 00986af0

void FUN_00986af0(undefined4 *param_1)

{
  int iVar1;
  
  if ((param_1[2] == 0) && (param_1[3] == 0)) {
    iVar1 = FUN_0098c1db(*param_1);
  }
  else {
    iVar1 = FUN_0098c21a(param_1[2],param_1[3]);
  }
  if (iVar1 != 0) {
    FUN_0098cc7e(param_1[4],param_1[5]);
    FUN_0098e5a1();
  }
  return;
}

