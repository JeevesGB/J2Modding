// MSVCR90.DLL::memmove_s at 009a54ad

errno_t __cdecl memmove_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  
                    /* WARNING: Could not recover jumptable at 0x009a54ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  eVar1 = memmove_s(_Dst,_DstSize,_Src,_MaxCount);
  return eVar1;
}

