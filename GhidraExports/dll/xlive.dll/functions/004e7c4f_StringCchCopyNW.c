// StringCchCopyNW at 004e7c4f

/* Library Function - Single Match
    long __stdcall StringCchCopyNW(unsigned short *,unsigned int,unsigned short const *,unsigned
   int)
   
   Library: Visual Studio 2019 Release */

long StringCchCopyNW(ushort *param_1,uint param_2,ushort *param_3,uint param_4)

{
  long lVar1;
  uint *unaff_EBP;
  ushort *unaff_retaddr;
  
  lVar1 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    lVar1 = -0x7ff8ffa9;
  }
  if (-1 < lVar1) {
    if (param_4 < 0x7fffffff) {
      lVar1 = StringCopyWorkerW((ushort *)0x0,param_4,unaff_EBP,unaff_retaddr,(uint)param_1);
    }
    else {
      lVar1 = -0x7ff8ffa9;
      *param_1 = 0;
    }
  }
  return lVar1;
}

