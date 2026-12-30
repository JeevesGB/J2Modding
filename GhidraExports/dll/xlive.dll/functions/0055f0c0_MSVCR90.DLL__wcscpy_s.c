// MSVCR90.DLL::wcscpy_s at 0055f0c0

errno_t __cdecl wcscpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  errno_t eVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0055f0c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  eVar1 = wcscpy_s(_Dst,_SizeInWords,_Src);
  return eVar1;
}

