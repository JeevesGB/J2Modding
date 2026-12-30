// StringCchVPrintfW at 00975004

/* Library Function - Single Match
    long __stdcall StringCchVPrintfW(unsigned short *,unsigned int,unsigned short const *,char *)
   
   Libraries: Visual Studio 2010 Release, Visual Studio 2015 Release */

long StringCchVPrintfW(ushort *param_1,uint param_2,ushort *param_3,char *param_4)

{
  long lVar1;
  char *unaff_EBP;
  ushort *unaff_EDI;
  
  lVar1 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    lVar1 = -0x7ff8ffa9;
  }
  if (-1 < lVar1) {
    lVar1 = StringVPrintfWorkerW((ushort *)0x0,(uint)param_3,(uint *)param_4,unaff_EDI,unaff_EBP);
  }
  return lVar1;
}

