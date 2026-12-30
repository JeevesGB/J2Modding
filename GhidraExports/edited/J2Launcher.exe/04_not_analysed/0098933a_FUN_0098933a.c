// FUN_0098933a at 0098933a

int FUN_0098933a(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return 0;
    }
    cVar1 = FUN_009892cd(param_1,param_2,param_3);
    if (cVar1 != '\0') break;
    param_1 = param_1 + 1;
  }
  return param_1;
}

