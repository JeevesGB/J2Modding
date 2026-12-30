// StringLengthWorkerW at 004e9741

/* Library Function - Single Match
    long __stdcall StringLengthWorkerW(unsigned short const *,unsigned int,unsigned int *)
   
   Library: Visual Studio 2019 Release */

long StringLengthWorkerW(ushort *param_1,uint param_2,uint *param_3)

{
  short *in_EAX;
  long lVar1;
  int in_EDX;
  int iVar2;
  int *unaff_EDI;
  
  lVar1 = 0;
  iVar2 = in_EDX;
  if (in_EDX != 0) {
    do {
      if (*in_EAX == 0) break;
      in_EAX = in_EAX + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (iVar2 != 0) goto LAB_004e9761;
  }
  lVar1 = -0x7ff8ffa9;
LAB_004e9761:
  if (unaff_EDI != (int *)0x0) {
    if (-1 < lVar1) {
      *unaff_EDI = in_EDX - iVar2;
      return lVar1;
    }
    *unaff_EDI = 0;
  }
  return lVar1;
}

