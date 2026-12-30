// __lseeki64 at 00b398a6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseeki64
   
   Library: Visual Studio 2003 Release */

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  intptr_t iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  undefined4 in_stack_00000008;
  undefined4 local_8;
  
  if ((uint)_FileHandle < _DAT_10015e00) {
    iVar5 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)(*(int *)(&DAT_10015e20 + (_FileHandle >> 5) * 4) + 4 + iVar5) & 1) == 0)
    goto LAB_00b3992a;
    local_8 = (undefined4)_Offset;
    iVar2 = __get_osfhandle(_FileHandle);
    if (iVar2 == -1) goto LAB_00b39931;
    iVar3 = (*_DAT_100110a4)(iVar2,in_stack_00000008,&local_8,_Offset._4_4_);
    if (iVar3 != -1) {
LAB_00b39919:
      pbVar1 = (byte *)(*(int *)(&DAT_10015e20 + (_FileHandle >> 5) * 4) + 4 + iVar5);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_00b39941;
    }
    uVar4 = (*_DAT_1001104c)();
    if (uVar4 == 0) goto LAB_00b39919;
    __dosmaperr(uVar4);
  }
  else {
LAB_00b3992a:
    _DAT_10014970 = 0;
LAB_00b39931:
    _DAT_1001496c = 9;
  }
  iVar3 = -1;
  local_8 = 0xffffffff;
LAB_00b39941:
  return CONCAT44(local_8,iVar3);
}

