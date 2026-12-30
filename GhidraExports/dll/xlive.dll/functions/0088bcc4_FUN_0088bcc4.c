// FUN_0088bcc4 at 0088bcc4

undefined4 FUN_0088bcc4(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    FUN_0088b985();
  }
  else if ((iVar1 == 1) || (iVar1 == -1)) {
    FUN_0088ba5c();
  }
  *param_2 = 1;
  return 0;
}

