// FUN_0084c7ef at 0084c7ef

void FUN_0084c7ef(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  
  FUN_0084bdad("WebCache ",9);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0084c01f(param_1,(int)pcVar2 - (int)(param_1 + 1));
  FUN_0084a37e(*(undefined4 *)(param_2 + 0x1c),param_3,param_4,0,0);
  return;
}

