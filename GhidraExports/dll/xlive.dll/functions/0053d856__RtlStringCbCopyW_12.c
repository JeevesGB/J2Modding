// _RtlStringCbCopyW@12 at 0053d856

/* Library Function - Single Match
    _RtlStringCbCopyW@12
   
   Library: Visual Studio 2019 Release */

void _RtlStringCbCopyW_12(uint param_1,uint param_2)

{
  int iVar1;
  uint *unaff_EBP;
  ushort *unaff_retaddr;
  
  iVar1 = 0;
  if ((param_2 >> 1 == 0) || (0x7fffffff < param_2 >> 1)) {
    iVar1 = -0x7ff8ffa9;
  }
  if (-1 < iVar1) {
    StringCopyWorkerW((ushort *)0x0,0x7ffffffe,unaff_EBP,unaff_retaddr,param_1);
  }
  return;
}

