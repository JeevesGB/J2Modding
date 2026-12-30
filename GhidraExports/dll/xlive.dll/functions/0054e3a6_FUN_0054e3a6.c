// FUN_0054e3a6 at 0054e3a6

char * FUN_0054e3a6(char *param_1,uint param_2,int param_3)

{
  int iVar1;
  DWORD DVar2;
  char *pcVar3;
  
  if (param_3 == 0) {
    iVar1 = FUN_00500492();
    pcVar3 = "\\System??\\__tmp%08X:";
    if (iVar1 == 0) {
      pcVar3 = "\\??\\__tmp%08X:";
    }
  }
  else {
    pcVar3 = "__tmp%08X:\\";
  }
  DVar2 = GetCurrentThreadId();
  StringCbPrintfA(param_1,param_2,pcVar3,DVar2);
  return param_1;
}

