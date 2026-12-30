// __close at 00b8f2d1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 2003 Release */

int __cdecl __close(int _FileHandle)

{
  intptr_t iVar1;
  intptr_t iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  
  if (_DAT_10015e00 <= (uint)_FileHandle) {
    _DAT_10014970 = 0;
    _DAT_1001496c = 9;
    return -1;
  }
  iVar5 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)(*(int *)(&DAT_10015e20 + (_FileHandle >> 5) * 4) + 4 + iVar5) & 1) == 0) {
    _DAT_1001496c = 9;
    _DAT_10014970 = 0;
    return -1;
  }
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if ((_FileHandle == 1) || (_FileHandle == 2)) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_00b8f34a;
    }
    iVar1 = __get_osfhandle(_FileHandle);
    iVar3 = (*_DAT_1001109c)(iVar1);
    if (iVar3 == 0) {
      uVar4 = (*_DAT_1001104c)();
      goto LAB_00b8f34c;
    }
  }
LAB_00b8f34a:
  uVar4 = 0;
LAB_00b8f34c:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)(*(int *)(&DAT_10015e20 + (_FileHandle >> 5) * 4) + 4 + iVar5) = 0;
  if (uVar4 == 0) {
    return 0;
  }
  __dosmaperr(uVar4);
  return -1;
}

