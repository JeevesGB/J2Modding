// __get_osfhandle at 00b182b4

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2003 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  undefined4 *puVar2;
  
  if (((uint)_FileHandle < DAT_0040d6f0) &&
     (piVar1 = (intptr_t *)((&DAT_0040d700)[_FileHandle >> 5] + (_FileHandle & 0x1fU) * 0x24),
     (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  puVar2 = (undefined4 *)FUN_00b15400();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_00b15409();
  *puVar2 = 0;
  return -1;
}

