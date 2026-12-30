// _free at 00b35140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2003 Release */

void __cdecl _free(void *_Memory)

{
  int iVar1;
  
  if (_Memory != (void *)0x0) {
    if (_DAT_10015f40 == 3) {
      iVar1 = ___sbh_find_block(_Memory);
      if (iVar1 != 0) {
        ___sbh_free_block(iVar1);
        return;
      }
    }
    (*_DAT_10011128)(_DAT_10015f3c,0,_Memory);
  }
  return;
}

