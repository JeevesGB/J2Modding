// _malloc at 006ac6ed

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x006ac6ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR__malloc_007651bc)();
  return pvVar1;
}

