// StringVPrintfWorkerW at 0053c30c

/* Library Function - Single Match
    long __stdcall StringVPrintfWorkerW(unsigned short *,unsigned int,unsigned int *,unsigned short
   const *,char *)
   
   Libraries: Visual Studio 2010 Release, Visual Studio 2015 Release */

long StringVPrintfWorkerW(ushort *param_1,uint param_2,uint *param_3,ushort *param_4,char *param_5)

{
  int in_EAX;
  uint uVar1;
  long lVar2;
  uint _Count;
  wchar_t *unaff_EDI;
  
  lVar2 = 0;
  _Count = in_EAX - 1;
  uVar1 = _vsnwprintf(unaff_EDI,_Count,(wchar_t *)param_2,(va_list)param_3);
  if (((int)uVar1 < 0) || (_Count < uVar1)) {
    lVar2 = -0x7ff8ff86;
  }
  else if (uVar1 != _Count) goto LAB_0053c341;
  unaff_EDI[_Count] = L'\0';
  uVar1 = _Count;
LAB_0053c341:
  if (param_1 != (ushort *)0x0) {
    *(uint *)param_1 = uVar1;
  }
  return lVar2;
}

