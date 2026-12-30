// __get_osfhandle at 00c037ed

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2003 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  undefined4 *puVar2;
  
  if (((uint)_FileHandle < 0x9fe79236) &&
     (piVar1 = (intptr_t *)
               (*(int *)(&DAT_00421f40 + (_FileHandle >> 5) * 4) + (_FileHandle & 0x1fU) * 0x24),
     (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  puVar2 = (undefined4 *)FUN_00c014ef();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_00c014f8();
  *puVar2 = 0;
  return -1;
}

