// _ftell at 00b8f817

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _ftell
   
   Library: Visual Studio 2003 Release */

long __cdecl _ftell(FILE *_File)

{
  uint _FileHandle;
  uint uVar1;
  byte bVar2;
  FILE *pFVar3;
  long lVar4;
  char *pcVar5;
  FILE *pFVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int local_c;
  int local_8;
  
  pFVar6 = _File;
  _FileHandle = _File->_file;
  if (_File->_cnt < 0) {
    _File->_cnt = 0;
  }
  local_8 = __lseek(_FileHandle,0,1);
  if (local_8 < 0) {
LAB_00b8f8b0:
    local_c = -1;
  }
  else {
    uVar1 = _File->_flag;
    if ((uVar1 & 0x108) == 0) {
      return local_8 - _File->_cnt;
    }
    pcVar5 = _File->_ptr;
    pcVar7 = _File->_base;
    local_c = (int)pcVar5 - (int)pcVar7;
    if ((uVar1 & 3) == 0) {
      if (-1 < (char)uVar1) {
        _DAT_1001496c = 0x16;
        goto LAB_00b8f8b0;
      }
    }
    else if (((*(byte *)(*(int *)(&DAT_10015e20 + ((int)_FileHandle >> 5) * 4) + 4 +
                        (_FileHandle & 0x1f) * 8) & 0x80) != 0) &&
            (pcVar8 = pcVar7, pcVar7 < pcVar5)) {
      do {
        if (*pcVar8 == '\n') {
          local_c = local_c + 1;
        }
        pcVar8 = pcVar8 + 1;
      } while (pcVar8 < _File->_ptr);
    }
    if (local_8 != 0) {
      if ((_File->_flag & 1) != 0) {
        if (_File->_cnt == 0) {
          local_c = 0;
        }
        else {
          pFVar3 = (FILE *)(pcVar5 + (_File->_cnt - (int)pcVar7));
          iVar9 = (_FileHandle & 0x1f) * 8;
          if ((*(byte *)(iVar9 + 4 + *(int *)(&DAT_10015e20 + ((int)_FileHandle >> 5) * 4)) & 0x80)
              != 0) {
            lVar4 = __lseek(_FileHandle,0,2);
            if (lVar4 == local_8) {
              pcVar5 = _File->_base;
              pcVar7 = pcVar5 + (int)&pFVar3->_ptr;
              _File = pFVar3;
              for (; pcVar5 < pcVar7; pcVar5 = pcVar5 + 1) {
                if (*pcVar5 == '\n') {
                  _File = (FILE *)((int)&_File->_ptr + 1);
                }
              }
              bVar2 = *(byte *)((int)&pFVar6->_flag + 1) & 0x20;
            }
            else {
              __lseek(_FileHandle,local_8,0);
              pFVar6 = (FILE *)0x200;
              if ((((FILE *)0x200 < pFVar3) || ((_File->_flag & 8U) == 0)) ||
                 ((_File->_flag & 0x400U) != 0)) {
                pFVar6 = (FILE *)_File->_bufsiz;
              }
              bVar2 = *(byte *)(iVar9 + 4 + *(int *)(&DAT_10015e20 + ((int)_FileHandle >> 5) * 4)) &
                      4;
              _File = pFVar6;
            }
            pFVar3 = _File;
            if (bVar2 != 0) {
              pFVar3 = (FILE *)((int)&_File->_ptr + 1);
            }
          }
          _File = pFVar3;
          local_8 = local_8 - (int)_File;
        }
      }
      local_c = local_c + local_8;
    }
  }
  return local_c;
}

