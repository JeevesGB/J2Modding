// __get_osfhandle at 00b39715

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2003 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < _DAT_10015e00) &&
     (piVar1 = (intptr_t *)
               (*(int *)(&DAT_10015e20 + (_FileHandle >> 5) * 4) + (_FileHandle & 0x1fU) * 8),
     (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  _DAT_10014970 = 0;
  _DAT_1001496c = 9;
  return -1;
}

