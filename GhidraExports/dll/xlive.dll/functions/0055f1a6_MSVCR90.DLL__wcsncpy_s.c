// MSVCR90.DLL::wcsncpy_s at 0055f1a6

errno_t __cdecl wcsncpy_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0055f1a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  eVar1 = wcsncpy_s(_Dst,_SizeInWords,_Src,_MaxCount);
  return eVar1;
}

