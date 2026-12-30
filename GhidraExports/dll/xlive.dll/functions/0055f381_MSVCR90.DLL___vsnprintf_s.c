// MSVCR90.DLL::_vsnprintf_s at 0055f381

int __cdecl
_vsnprintf_s(char *_DstBuf,size_t _SizeInBytes,size_t _MaxCount,char *_Format,va_list _ArgList)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0055f381. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _vsnprintf_s(_DstBuf,_SizeInBytes,_MaxCount,_Format,_ArgList);
  return iVar1;
}

