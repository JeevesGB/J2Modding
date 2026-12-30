// MSVCR90.DLL::_itow_s at 0055f25c

errno_t __cdecl _itow_s(int _Val,wchar_t *_DstBuf,size_t _SizeInWords,int _Radix)

{
  errno_t eVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0055f25c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  eVar1 = _itow_s(_Val,_DstBuf,_SizeInWords,_Radix);
  return eVar1;
}

