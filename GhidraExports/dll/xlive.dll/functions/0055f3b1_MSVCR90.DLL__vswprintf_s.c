// MSVCR90.DLL::vswprintf_s at 0055f3b1

int __cdecl vswprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0055f3b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = vswprintf_s(_Dst,_SizeInWords,_Format,_ArgList);
  return iVar1;
}

