// StringCbLengthW at 004fc241

/* Library Function - Single Match
    long __stdcall StringCbLengthW(unsigned short const *,unsigned int,unsigned int *)
   
   Library: Visual Studio 2019 Release */

long StringCbLengthW(ushort *param_1,uint param_2,uint *param_3)

{
  long lVar1;
  uint unaff_EBP;
  ushort *unaff_EDI;
  uint *unaff_retaddr;
  
  if ((param_1 == (ushort *)0x0) || (0x7fffffff < param_2 >> 1)) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = StringLengthWorkerW(unaff_EDI,unaff_EBP,unaff_retaddr);
  }
  if (param_3 != (uint *)0x0) {
    if (lVar1 < 0) {
      *param_3 = 0;
    }
    else {
      *param_3 = 0;
    }
  }
  return lVar1;
}

