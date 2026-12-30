// FUN_0057d660 at 0057d660

void * FUN_0057d660(undefined4 *param_1,uint param_2)

{
  SIZE_T SVar1;
  LPVOID pvVar2;
  void *_Dst;
  uint _Size;
  void *unaff_EDI;
  
  SVar1 = HeapSize((HANDLE)*param_1,0,*(LPCVOID *)((int)unaff_EDI + -4));
  _Size = SVar1 + (*(int *)((int)unaff_EDI + -4) - (int)unaff_EDI);
  pvVar2 = HeapAlloc((HANDLE)*param_1,0,param_2 + 0x14);
  if (pvVar2 == (LPVOID)0x0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)((int)pvVar2 + 0x13U & 0xfffffff0);
    *(LPVOID *)((int)_Dst - 4) = pvVar2;
  }
  if (param_2 < _Size) {
    _Size = param_2;
  }
  _memcpy(_Dst,unaff_EDI,_Size);
  HeapFree((HANDLE)*param_1,0,*(LPVOID *)((int)unaff_EDI + -4));
  return _Dst;
}

