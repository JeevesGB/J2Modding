// FUN_007c4328 at 007c4328

undefined4 FUN_007c4328(char *param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = FUN_007c4307(param_1);
  if ((iVar1 != 0) && (param_2 != 0)) {
    FUN_007c5ee4(param_1 + 2,param_2);
    return 1;
  }
  sVar2 = _strlen(param_1);
  (*DAT_00cc756e)(0,0,param_1,0xffffffff,param_2,sVar2 * 2 + 2);
  return 0;
}

