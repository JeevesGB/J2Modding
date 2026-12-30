// __get_osfhandle at 005e0035

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2003 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  undefined4 *puVar1;
  
  if (((uint)_FileHandle < DAT_00ad40a0) &&
     ((*(byte *)((int)((&PTR_DAT_00ad40c0)[_FileHandle >> 5] + (_FileHandle & 0x1fU) * 0x24) + 4) &
      1) != 0)) {
    return *(intptr_t *)((&PTR_DAT_00ad40c0)[_FileHandle >> 5] + (_FileHandle & 0x1fU) * 0x24);
  }
  puVar1 = (undefined4 *)FUN_005dcc34();
  *puVar1 = 9;
  puVar1 = (undefined4 *)FUN_005dcc3d();
  *puVar1 = 0;
  return -1;
}

