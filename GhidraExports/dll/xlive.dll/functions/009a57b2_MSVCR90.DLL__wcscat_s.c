// MSVCR90.DLL::wcscat_s at 009a57b2

errno_t __cdecl wcscat_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src)

{
  errno_t eVar1;
  
                    /* WARNING: Could not recover jumptable at 0x009a57b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  eVar1 = wcscat_s(_Dst,_SizeInWords,_Src);
  return eVar1;
}

