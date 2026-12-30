// __ismbcspace at 00b3a8fe

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ismbcspace
   
   Library: Visual Studio 2003 Release */

int __cdecl __ismbcspace(uint _Ch)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  int iVar4;
  undefined4 local_8;
  
  uVar2 = _Ch;
  if (_Ch < 0x100) {
    if (1 < _DAT_100147f4) {
      iVar4 = __isctype(_Ch,8);
      return iVar4;
    }
    return *(byte *)(_DAT_100147e0 + _Ch * 2) & 8;
  }
  local_8 = 0;
  uVar1 = _Ch >> 8;
  _Ch = CONCAT13((char)uVar2,CONCAT12((char)uVar1,(undefined2)_Ch));
  if (_DAT_10015bc8 != 0) {
    BVar3 = ___crtGetStringTypeA
                      ((_locale_t)&DAT_00000001,(int)&_Ch + 2,(LPCSTR)0x2,(int)&local_8,
                       _DAT_10015ce4,_DAT_10015bc4,1);
    if (((BVar3 != 0) && (local_8._2_2_ == 0)) && ((local_8 & 8) != 0)) {
      return 1;
    }
  }
  return 0;
}

