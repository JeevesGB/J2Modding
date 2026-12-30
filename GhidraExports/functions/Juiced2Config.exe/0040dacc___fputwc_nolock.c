// __fputwc_nolock at 0040dacc

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __fputwc_nolock
   
   Library: Visual Studio 2005 Release */

wint_t __cdecl __fputwc_nolock(wchar_t _Ch,FILE *_File)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  errno_t eVar5;
  char cVar6;
  int local_14;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_00415100 ^ (uint)&stack0xfffffffc;
  if ((_File->_flag & 0x40) == 0) {
    iVar2 = __fileno(_File);
    if ((iVar2 == -1) || (iVar2 = __fileno(_File), iVar2 == -2)) {
      puVar4 = &DAT_00415590;
    }
    else {
      iVar2 = __fileno(_File);
      uVar3 = __fileno(_File);
      puVar4 = (undefined *)((uVar3 & 0x1f) * 0x38 + (&DAT_00418040)[iVar2 >> 5]);
    }
    if ((puVar4[0x24] & 0x7f) != 2) {
      iVar2 = __fileno(_File);
      if ((iVar2 == -1) || (iVar2 = __fileno(_File), iVar2 == -2)) {
        puVar4 = &DAT_00415590;
      }
      else {
        iVar2 = __fileno(_File);
        uVar3 = __fileno(_File);
        puVar4 = (undefined *)((uVar3 & 0x1f) * 0x38 + (&DAT_00418040)[iVar2 >> 5]);
      }
      if ((puVar4[0x24] & 0x7f) == 1) {
        piVar1 = &_File->_cnt;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          uVar3 = __flsbuf((int)(char)_Ch,_File);
        }
        else {
          *_File->_ptr = (char)_Ch;
          uVar3 = (uint)(byte)*_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
        }
        if (uVar3 != 0xffffffff) {
          piVar1 = &_File->_cnt;
          *piVar1 = *piVar1 + -1;
          cVar6 = (char)((ushort)_Ch >> 8);
          if (*piVar1 < 0) {
            uVar3 = __flsbuf((int)cVar6,_File);
          }
          else {
            *_File->_ptr = cVar6;
            uVar3 = (uint)(byte)*_File->_ptr;
            _File->_ptr = _File->_ptr + 1;
          }
          if (uVar3 != 0xffffffff) {
            return _Ch;
          }
        }
      }
      else {
        iVar2 = __fileno(_File);
        if ((iVar2 == -1) || (iVar2 = __fileno(_File), iVar2 == -2)) {
          puVar4 = &DAT_00415590;
        }
        else {
          iVar2 = __fileno(_File);
          uVar3 = __fileno(_File);
          puVar4 = (undefined *)((uVar3 & 0x1f) * 0x38 + (&DAT_00418040)[iVar2 >> 5]);
        }
        if ((puVar4[4] & 0x80) == 0) goto LAB_0040dc7b;
        eVar5 = _wctomb_s(&local_14,local_10,5,_Ch);
        if (eVar5 == 0) {
          iVar2 = 0;
          if (local_14 < 1) {
            return _Ch;
          }
          while( true ) {
            piVar1 = &_File->_cnt;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 < 0) {
              uVar3 = __flsbuf((int)local_10[iVar2],_File);
            }
            else {
              *_File->_ptr = local_10[iVar2];
              uVar3 = (uint)(byte)*_File->_ptr;
              _File->_ptr = _File->_ptr + 1;
            }
            if (uVar3 == 0xffffffff) break;
            iVar2 = iVar2 + 1;
            if (local_14 <= iVar2) {
              return _Ch;
            }
          }
        }
      }
      return 0xffff;
    }
  }
LAB_0040dc7b:
  piVar1 = &_File->_cnt;
  *piVar1 = *piVar1 + -2;
  if (*piVar1 < 0) {
    iVar2 = __flswbuf((uint)(ushort)_Ch,_File);
    _Ch = (wchar_t)iVar2;
  }
  else {
    *(wchar_t *)_File->_ptr = _Ch;
    _File->_ptr = _File->_ptr + 2;
  }
  return _Ch;
}

