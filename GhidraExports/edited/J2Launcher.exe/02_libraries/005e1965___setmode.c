// __setmode at 005e1965

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __setmode
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmode(int _FileHandle,int _Mode)

{
  undefined4 *puVar1;
  int iVar2;
  int local_20;
  
  if ((uint)_FileHandle < DAT_00ad40a0) {
    iVar2 = (_FileHandle & 0x1fU) * 0x24;
    if (((&PTR_DAT_00ad40c0)[_FileHandle >> 5][iVar2 + 4] & 1) != 0) {
      __lock_fhandle(_FileHandle);
      if (((&PTR_DAT_00ad40c0)[_FileHandle >> 5][iVar2 + 4] & 1) == 0) {
        puVar1 = (undefined4 *)FUN_005dcc34();
        *puVar1 = 9;
        local_20 = -1;
      }
      else {
        local_20 = __setmode_lk(_FileHandle,_Mode);
      }
      FUN_005e19e0();
      return local_20;
    }
  }
  puVar1 = (undefined4 *)FUN_005dcc34();
  *puVar1 = 9;
  return -1;
}

