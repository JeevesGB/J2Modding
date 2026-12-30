// StringCchLengthA at 004d845e

/* Library Function - Single Match
    long __stdcall StringCchLengthA(char const *,unsigned int,unsigned int *)
   
   Library: Visual Studio 2008 Release */

long StringCchLengthA(char *param_1,uint param_2,uint *param_3)

{
  long lVar1;
  uint unaff_EBP;
  char *unaff_EDI;
  uint *unaff_retaddr;
  
  if ((param_1 == (char *)0x0) || (0x7fffffff < param_2)) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = StringLengthWorkerA(unaff_EDI,unaff_EBP,unaff_retaddr);
  }
  if ((lVar1 < 0) && (param_3 != (uint *)0x0)) {
    *param_3 = 0;
  }
  return lVar1;
}

