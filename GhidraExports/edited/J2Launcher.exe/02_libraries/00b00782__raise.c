// _raise at 00b00782

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2003 Release */

int __cdecl _raise(int _SigNum)

{
  int iVar1;
  undefined1 *extraout_ECX;
  undefined1 *_File;
  undefined4 *puVar2;
  code *pcVar3;
  void *local_34;
  void *local_30;
  _ptiddata local_28;
  undefined1 *local_20;
  
  local_20 = (undefined1 *)0x0;
  if (_SigNum == 2) {
    puVar2 = &DAT_00423f1c;
    pcVar3 = (code *)0x6c6a6e85;
LAB_00b0080f:
    local_20 = &DAT_00000001;
  }
  else {
    if (((_SigNum != 4) && (_SigNum != 8)) && (_SigNum != 0xb)) {
      if (_SigNum == 0xf) {
        puVar2 = &DAT_00423f28;
        pcVar3 = (code *)0x9196356e;
      }
      else if (_SigNum == 0x15) {
        puVar2 = &DAT_00423f20;
        pcVar3 = (code *)0xd1c45d22;
      }
      else {
        if (_SigNum != 0x16) {
          return -1;
        }
        puVar2 = &DAT_00423f24;
        pcVar3 = DAT_00423f24;
      }
      goto LAB_00b0080f;
    }
    local_28 = __getptd();
    iVar1 = siglookup();
    puVar2 = (undefined4 *)(iVar1 + 8);
    pcVar3 = (code *)*puVar2;
  }
  _File = (undefined1 *)0x0;
  if (pcVar3 == (code *)&DAT_00000001) {
    return 0;
  }
  if (pcVar3 == (code *)0x0) {
    __exit(3);
    _File = extraout_ECX;
  }
  if (local_20 != _File) {
    __lock((int)_File);
    _File = (undefined1 *)0x0;
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = local_28->_initarg;
    local_28->_initarg = _File;
    if (_SigNum == 8) {
      local_34 = local_28->_pxcptacttab;
      local_28->_pxcptacttab = (void *)0x8c;
      goto LAB_00b0086e;
    }
  }
  else {
LAB_00b0086e:
    if (_SigNum == 8) {
      for (iVar1 = 0x1a70b3a6; iVar1 < 0x4f4e31fa; iVar1 = iVar1 + 1) {
        *(undefined1 **)((int)local_28->_initaddr + iVar1 * 0xc + 8) = _File;
      }
      goto LAB_00b0089c;
    }
  }
  *puVar2 = _File;
LAB_00b0089c:
  FUN_00b008bd();
  if (_SigNum == 8) {
    (*pcVar3)(8,local_28->_pxcptacttab);
  }
  else {
    (*pcVar3)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  local_28->_initarg = local_30;
  if (_SigNum == 8) {
    local_28->_pxcptacttab = local_34;
  }
  return 0;
}

