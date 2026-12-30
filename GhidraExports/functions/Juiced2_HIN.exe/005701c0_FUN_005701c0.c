// FUN_005701c0 at 005701c0

void __fastcall FUN_005701c0(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  
  cVar1 = *param_2;
  for (; (cVar1 != '\0' && (param_3 != 0)); param_3 = param_3 + -1) {
    param_2 = param_2 + 1;
    *param_1 = cVar1;
    cVar1 = *param_2;
    param_1 = param_1 + 1;
  }
  *param_1 = '\0';
  return;
}

