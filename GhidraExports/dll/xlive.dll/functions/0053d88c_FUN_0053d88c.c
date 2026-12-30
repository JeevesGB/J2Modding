// FUN_0053d88c at 0053d88c

void FUN_0053d88c(undefined4 param_1,uint param_2,size_t param_3)

{
  int iVar1;
  va_list unaff_EBP;
  STRSAFE_LPCSTR unaff_EDI;
  
  iVar1 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar1 = -0x7ff8ffa9;
  }
  if (-1 < iVar1) {
    FID_conflict_StringVPrintfWorkerA
              ((STRSAFE_LPSTR)0x0,param_3,(size_t *)&stack0x00000010,unaff_EDI,unaff_EBP);
  }
  return;
}

