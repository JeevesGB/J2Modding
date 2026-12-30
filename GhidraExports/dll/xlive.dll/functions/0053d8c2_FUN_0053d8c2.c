// FUN_0053d8c2 at 0053d8c2

void FUN_0053d8c2(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  char *unaff_EBP;
  ushort *unaff_EDI;
  
  iVar1 = 0;
  if ((param_2 >> 1 == 0) || (0x7fffffff < param_2 >> 1)) {
    iVar1 = -0x7ff8ffa9;
  }
  if (-1 < iVar1) {
    StringVPrintfWorkerW((ushort *)0x0,param_3,(uint *)&stack0x00000010,unaff_EDI,unaff_EBP);
  }
  return;
}

