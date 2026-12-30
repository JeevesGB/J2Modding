// __write at 00b17c1d

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 2003 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  undefined4 *puVar1;
  int iVar2;
  int local_20;
  
  if ((uint)_FileHandle < DAT_0040d6f0) {
    iVar2 = (_FileHandle & 0x1fU) * 0x24;
    if ((*(byte *)((&DAT_0040d700)[_FileHandle >> 5] + 4 + iVar2) & 1) != 0) {
      __lock_fhandle(_FileHandle);
      if ((*(byte *)((&DAT_0040d700)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
        puVar1 = (undefined4 *)FUN_00b15400();
        *puVar1 = 9;
        puVar1 = (undefined4 *)FUN_00b15409();
        *puVar1 = 0;
        local_20 = -1;
      }
      else {
        local_20 = FUN_00b17a61(_FileHandle,_Buf,_MaxCharCount);
      }
      FUN_00b17ca4();
      return local_20;
    }
  }
  puVar1 = (undefined4 *)FUN_00b15400();
  *puVar1 = 9;
  puVar1 = (undefined4 *)FUN_00b15409();
  *puVar1 = 0;
  return -1;
}

