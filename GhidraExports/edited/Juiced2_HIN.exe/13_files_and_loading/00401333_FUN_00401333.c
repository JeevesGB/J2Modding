// FUN_00401333 at 00401333

int FUN_00401333(int param_1,int param_2,undefined *param_3)

{
  int iVar1;
  
  iVar1 = param_1 * param_2;
  while( true ) {
    param_2 = param_2 + -1;
    if (param_2 < 0) break;
    iVar1 = (*(code *)param_3)();
  }
  return iVar1;
}

