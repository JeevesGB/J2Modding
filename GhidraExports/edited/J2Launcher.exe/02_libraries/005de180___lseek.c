// __lseek at 005de180

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 2003 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  undefined4 *puVar1;
  int iVar2;
  long local_20;
  
  if ((uint)_FileHandle < DAT_00ad40a0) {
    iVar2 = (_FileHandle & 0x1fU) * 0x24;
    if (((&PTR_DAT_00ad40c0)[_FileHandle >> 5][iVar2 + 4] & 1) != 0) {
      __lock_fhandle(_FileHandle);
      if (((&PTR_DAT_00ad40c0)[_FileHandle >> 5][iVar2 + 4] & 1) == 0) {
        puVar1 = (undefined4 *)FUN_005dcc34();
        *puVar1 = 9;
        puVar1 = (undefined4 *)FUN_005dcc3d();
        *puVar1 = 0;
        local_20 = -1;
      }
      else {
        local_20 = __lseek_lk(_FileHandle,_Offset,_Origin);
      }
      FUN_005de207();
      return local_20;
    }
  }
  puVar1 = (undefined4 *)FUN_005dcc34();
  *puVar1 = 9;
  puVar1 = (undefined4 *)FUN_005dcc3d();
  *puVar1 = 0;
  return -1;
}

