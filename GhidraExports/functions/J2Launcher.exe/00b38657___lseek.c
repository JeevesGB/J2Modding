// __lseek at 00b38657

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 2003 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  byte *pbVar1;
  intptr_t iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  
  if ((uint)_FileHandle < _DAT_10015e00) {
    iVar5 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*(int *)(&DAT_10015e20 + (_FileHandle >> 5) * 4) + 4 + iVar5) & 1) != 0) {
      iVar2 = __get_osfhandle(_FileHandle);
      if (iVar2 == -1) {
        _DAT_1001496c = 9;
        return -1;
      }
      iVar3 = (*_DAT_100110a4)(iVar2,_Offset,0,_Origin);
      if (iVar3 == -1) {
        uVar4 = (*_DAT_1001104c)();
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        pbVar1 = (byte *)(*(int *)(&DAT_10015e20 + (_FileHandle >> 5) * 4) + 4 + iVar5);
        *pbVar1 = *pbVar1 & 0xfd;
        return iVar3;
      }
      __dosmaperr(uVar4);
      return -1;
    }
  }
  _DAT_10014970 = 0;
  _DAT_1001496c = 9;
  return -1;
}

