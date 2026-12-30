// FUN_00987c47 at 00987c47

void FUN_00987c47(int *param_1,int param_2,int param_3,code *param_4,undefined4 param_5)

{
  char cVar1;
  
  while( true ) {
    if (param_2 == param_3) {
      *param_1 = param_3;
      return;
    }
    cVar1 = (*param_4)(param_2,param_5);
    if (cVar1 != '\0') break;
    param_2 = param_2 + 0x14;
  }
  *param_1 = param_2;
  return;
}

