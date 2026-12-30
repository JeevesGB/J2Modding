// MSVCR90.DLL::swprintf_s at 0055f2bf

int __cdecl swprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0055f2bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = swprintf_s(_Dst,_SizeInWords,_Format);
  return iVar1;
}

