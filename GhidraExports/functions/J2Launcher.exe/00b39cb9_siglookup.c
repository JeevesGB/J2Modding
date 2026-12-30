// siglookup at 00b39cb9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 2003 Release */

undefined1 * __cdecl siglookup(void)

{
  undefined1 *puVar1;
  int in_EDX;
  
  puVar1 = &DAT_100141b0;
  do {
    if (*(int *)(puVar1 + 4) == in_EDX) break;
    puVar1 = puVar1 + 0xc;
  } while (puVar1 < &DAT_100141b0 + _DAT_10014230 * 0xc);
  if ((&DAT_100141b0 + _DAT_10014230 * 0xc <= puVar1) || (*(int *)(puVar1 + 4) != in_EDX)) {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}

