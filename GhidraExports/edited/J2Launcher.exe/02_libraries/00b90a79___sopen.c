// __sopen at 00b90a79

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __sopen
   
   Library: Visual Studio 2003 Release */

int __cdecl __sopen(char *_Filename,int _OpenFlag,int _ShareFlag,...)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint _FileHandle;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  bool bVar8;
  byte in_stack_00000010;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  long local_14;
  undefined4 local_10;
  uint local_c;
  char local_6;
  byte local_5;
  
  bVar8 = -1 < (char)_OpenFlag;
  local_20 = 0xc;
  local_1c = 0;
  if (bVar8) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  local_18 = (uint)bVar8;
  if (((_OpenFlag & 0x8000U) == 0) && (((_OpenFlag & 0x4000U) != 0 || (_DAT_10014b9c != 0x8000)))) {
    local_5 = local_5 | 0x80;
  }
  uVar3 = _OpenFlag & 3;
  if (uVar3 == 0) {
    local_14 = 0x80000000;
  }
  else if (uVar3 == 1) {
    local_14 = 0x40000000;
  }
  else {
    if (uVar3 != 2) {
      _DAT_1001496c = 0x16;
      _DAT_10014970 = 0;
      return -1;
    }
    local_14 = 0xc0000000;
  }
  if (_ShareFlag == 0x10) {
    local_c = 0;
  }
  else if (_ShareFlag == 0x20) {
    local_c = 1;
  }
  else if (_ShareFlag == 0x30) {
    local_c = 2;
  }
  else {
    if (_ShareFlag != 0x40) {
      _DAT_1001496c = 0x16;
      _DAT_10014970 = 0;
      return -1;
    }
    local_c = 3;
  }
  uVar3 = _OpenFlag & 0x700;
  if (uVar3 < 0x401) {
    if ((uVar3 == 0x400) || (uVar3 == 0)) {
      local_10 = 3;
    }
    else if (uVar3 == 0x100) {
      local_10 = 4;
    }
    else {
      if (uVar3 == 0x200) goto LAB_00b90ba6;
      if (uVar3 != 0x300) {
        _DAT_1001496c = 0x16;
        _DAT_10014970 = 0;
        return -1;
      }
      local_10 = 2;
    }
  }
  else {
    if (uVar3 != 0x500) {
      if (uVar3 == 0x600) {
LAB_00b90ba6:
        local_10 = 5;
        goto LAB_00b90bb6;
      }
      if (uVar3 != 0x700) {
        _DAT_1001496c = 0x16;
        _DAT_10014970 = 0;
        return -1;
      }
    }
    local_10 = 1;
  }
LAB_00b90bb6:
  uVar3 = 0x80;
  if (((_OpenFlag & 0x100U) != 0) && (-1 < (char)(~(byte)_DAT_10014974 & in_stack_00000010))) {
    uVar3 = 1;
  }
  if ((_OpenFlag & 0x40U) != 0) {
    local_14 = CONCAT13(local_14._3_1_,0x10000);
    uVar3 = uVar3 | 0x4000000;
    if (_DAT_10014978 == 2) {
      local_c = local_c | 4;
    }
  }
  if ((_OpenFlag & 0x1000U) != 0) {
    uVar3 = uVar3 | 0x100;
  }
  if ((_OpenFlag & 0x20U) == 0) {
    if ((_OpenFlag & 0x10U) != 0) {
      uVar3 = uVar3 | 0x10000000;
    }
  }
  else {
    uVar3 = uVar3 | 0x8000000;
  }
  _FileHandle = __alloc_osfhnd();
  if (_FileHandle == 0xffffffff) {
    _DAT_10014970 = 0;
    _DAT_1001496c = 0x18;
  }
  else {
    iVar4 = (*_DAT_100110a8)(_Filename,local_14,local_c,&local_20,local_10,uVar3,0);
    if (iVar4 != -1) {
      iVar5 = (*_DAT_10011160)(iVar4);
      if (iVar5 != 0) {
        if (iVar5 == 2) {
          local_5 = local_5 | 0x40;
        }
        else if (iVar5 == 3) {
          local_5 = local_5 | 8;
        }
        __set_osfhnd(_FileHandle,iVar4);
        bVar2 = local_5 | 1;
        iVar4 = (_FileHandle & 0x1f) * 8;
        local_5 = local_5 & 0x48;
        *(byte *)(*(int *)(&DAT_10015e20 + ((int)_FileHandle >> 5) * 4) + 4 + iVar4) = bVar2;
        if (((local_5 == 0) && ((char)bVar2 < '\0')) && ((_OpenFlag & 2U) != 0)) {
          local_14 = __lseek(_FileHandle,-1,2);
          if (local_14 == -1) {
            if (_DAT_10014970 != 0x83) {
LAB_00b90d3d:
              __close(_FileHandle);
              return -1;
            }
          }
          else {
            local_6 = '\0';
            iVar5 = FUN_00b8f59b(_FileHandle,&local_6,1);
            if ((((iVar5 == 0) && (local_6 == '\x1a')) &&
                (iVar5 = FUN_00b915c8(_FileHandle,local_14), iVar5 == -1)) ||
               (lVar7 = __lseek(_FileHandle,0,0), lVar7 == -1)) goto LAB_00b90d3d;
          }
        }
        if (local_5 != 0) {
          return _FileHandle;
        }
        if ((_OpenFlag & 8U) != 0) {
          pbVar1 = (byte *)(*(int *)(&DAT_10015e20 + ((int)_FileHandle >> 5) * 4) + 4 + iVar4);
          *pbVar1 = *pbVar1 | 0x20;
          return _FileHandle;
        }
        return _FileHandle;
      }
      (*_DAT_1001109c)(iVar4);
    }
    uVar6 = (*_DAT_1001104c)();
    __dosmaperr(uVar6);
  }
  return -1;
}

