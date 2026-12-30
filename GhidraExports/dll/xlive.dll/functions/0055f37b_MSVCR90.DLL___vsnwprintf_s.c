// MSVCR90.DLL::_vsnwprintf_s at 0055f37b

int __cdecl
_vsnwprintf_s(wchar_t *_DstBuf,size_t _SizeInWords,size_t _MaxCount,wchar_t *_Format,
             va_list _ArgList)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0055f37b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _vsnwprintf_s(_DstBuf,_SizeInWords,_MaxCount,_Format,_ArgList);
  return iVar1;
}

