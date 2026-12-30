// _raise at 00b90e26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2003 Release */

int __cdecl _raise(int _SigNum)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  iVar1 = _SigNum;
  if (_SigNum == 2) {
    puVar2 = (undefined4 *)&DAT_10014b60;
    pcVar5 = _DAT_10014b60;
  }
  else if (((_SigNum == 4) || (_SigNum == 8)) || (_SigNum == 0xb)) {
    iVar3 = siglookup();
    puVar2 = (undefined4 *)(iVar3 + 8);
    pcVar5 = (code *)*puVar2;
  }
  else if (_SigNum == 0xf) {
    puVar2 = (undefined4 *)&DAT_10014b6c;
    pcVar5 = _DAT_10014b6c;
  }
  else if (_SigNum == 0x15) {
    puVar2 = (undefined4 *)&DAT_10014b64;
    pcVar5 = _DAT_10014b64;
  }
  else {
    if (_SigNum != 0x16) {
      return -1;
    }
    puVar2 = (undefined4 *)&DAT_10014b68;
    pcVar5 = _DAT_10014b68;
  }
  if (pcVar5 == (code *)&DAT_00000001) {
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
    puVar2 = (undefined4 *)__exit(3);
  }
  iVar3 = _DAT_10014b2c;
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (iVar4 = _SigNum, _SigNum == 4)) {
    _DAT_10014b2c = 0;
    iVar4 = iVar3;
    if (_SigNum == 8) {
      _SigNum = _DAT_10014234;
      _DAT_10014234 = 0x8c;
      goto LAB_00b90ee6;
    }
LAB_00b90f12:
    *puVar2 = 0;
    if (iVar1 != 8) {
      (*pcVar5)(iVar1);
      if ((iVar1 != 0xb) && (iVar1 != 4)) {
        return 0;
      }
      goto LAB_00b90f35;
    }
  }
  else {
LAB_00b90ee6:
    if (iVar1 != 8) goto LAB_00b90f12;
    if (_DAT_10014228 < _DAT_1001422c + _DAT_10014228) {
      puVar2 = (undefined4 *)(_DAT_10014228 * 0xc + 0x100141b8);
      iVar3 = (_DAT_1001422c + _DAT_10014228) - _DAT_10014228;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  (*pcVar5)(8,_DAT_10014234);
LAB_00b90f35:
  if (iVar1 == 8) {
    _DAT_10014234 = _SigNum;
  }
  _DAT_10014b2c = iVar4;
  return 0;
}

