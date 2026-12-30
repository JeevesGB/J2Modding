// MSVCR90.DLL::bsearch at 0055f1b8

void * __cdecl
bsearch(void *_Key,void *_Base,size_t _NumOfElements,size_t _SizeOfElements,
       _PtFuncCompare *_PtFuncCompare)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0055f1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = bsearch(_Key,_Base,_NumOfElements,_SizeOfElements,_PtFuncCompare);
  return pvVar1;
}

