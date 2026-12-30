// FUN_009a7b8b at 009a7b8b

void FUN_009a7b8b(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    FUN_009a7996(param_1,param_2);
    param_2 = param_2 + 8;
    param_1 = param_1 + 0x80;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

