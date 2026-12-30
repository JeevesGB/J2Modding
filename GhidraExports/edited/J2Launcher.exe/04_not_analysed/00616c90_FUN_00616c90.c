// FUN_00616c90 at 00616c90

void FUN_00616c90(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  
  while ((param_2 != param_3 && (cVar1 = FUN_00616200(*param_4,param_4[1]), cVar1 == '\0'))) {
    param_2 = param_2 + 0xc;
  }
  *param_1 = param_2;
  return;
}

