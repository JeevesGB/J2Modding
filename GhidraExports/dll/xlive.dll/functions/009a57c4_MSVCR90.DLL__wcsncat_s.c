// MSVCR90.DLL::wcsncat_s at 009a57c4

errno_t __cdecl wcsncat_s(wchar_t *_Dst,rsize_t _SizeInWords,wchar_t *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  
                    /* WARNING: Could not recover jumptable at 0x009a57c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  eVar1 = wcsncat_s(_Dst,_SizeInWords,_Src,_MaxCount);
  return eVar1;
}

