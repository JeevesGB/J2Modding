// StringCopyWorkerW at 004d7931

/* Library Function - Single Match
    long __stdcall StringCopyWorkerW(unsigned short *,unsigned int,unsigned int *,unsigned short
   const *,unsigned int)
   
   Library: Visual Studio 2019 Release */

long StringCopyWorkerW(ushort *param_1,uint param_2,uint *param_3,ushort *param_4,uint param_5)

{
  short *in_EAX;
  long lVar1;
  short *in_ECX;
  int in_EDX;
  int iVar2;
  
  lVar1 = 0;
  iVar2 = 0;
  if (in_EDX != 0) {
    do {
      if ((param_2 == 0) || (*in_EAX == 0)) break;
      *in_ECX = *in_EAX;
      in_ECX = in_ECX + 1;
      in_EAX = in_EAX + 1;
      in_EDX = in_EDX + -1;
      param_2 = param_2 - 1;
      iVar2 = iVar2 + 1;
    } while (in_EDX != 0);
    if (in_EDX != 0) goto LAB_004d796e;
  }
  in_ECX = in_ECX + -1;
  iVar2 = iVar2 + -1;
  lVar1 = -0x7ff8ff86;
LAB_004d796e:
  *in_ECX = 0;
  if (param_1 != (ushort *)0x0) {
    *(int *)param_1 = iVar2;
  }
  return lVar1;
}

