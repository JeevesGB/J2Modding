// ___crtMessageBoxA at 00b392ff

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [8];
  byte local_c;
  undefined1 local_8 [4];
  
  iVar3 = 0;
  if (_DAT_10014b44 == (code *)0x0) {
    iVar2 = (*_DAT_100110c4)(0x100121f8);
    pcVar1 = _DAT_10011138;
    if ((iVar2 == 0) ||
       (_DAT_10014b44 = (code *)(*_DAT_10011138)(iVar2,0x100121ec), _DAT_10014b44 == (code *)0x0)) {
      return 0;
    }
    _DAT_10014b48 = (code *)(*pcVar1)(iVar2,0x100121dc);
    _DAT_10014b4c = (code *)(*pcVar1)(iVar2,0x100121c8);
    if ((_DAT_10014978 == 2) &&
       (_DAT_10014b54 = (code *)(*pcVar1)(iVar2,0x100121ac), _DAT_10014b54 != (code *)0x0)) {
      _DAT_10014b50 = (code *)(*pcVar1)(iVar2,0x10012194);
    }
  }
  if ((_DAT_10014b50 == (code *)0x0) ||
     (((iVar2 = (*_DAT_10014b50)(), iVar2 != 0 &&
       (iVar2 = (*_DAT_10014b54)(iVar2,1,local_14,0xc,local_8), iVar2 != 0)) && ((local_c & 1) != 0)
      ))) {
    if (((_DAT_10014b48 != (code *)0x0) && (iVar3 = (*_DAT_10014b48)(), iVar3 != 0)) &&
       (_DAT_10014b4c != (code *)0x0)) {
      iVar3 = (*_DAT_10014b4c)(iVar3);
    }
  }
  else if (_DAT_10014984 < 4) {
    _UType = _UType | 0x40000;
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar3 = (*_DAT_10014b44)(iVar3,_LpText,_LpCaption,_UType);
  return iVar3;
}

