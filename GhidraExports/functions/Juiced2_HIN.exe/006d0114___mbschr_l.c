// __mbschr_l at 006d0114

/* Library Function - Single Match
    __mbschr_l
   
   Library: Visual Studio 2005 Release */

uchar * __cdecl __mbschr_l(uchar *_Str,uint _Ch,_locale_t _Locale)

{
  byte bVar1;
  byte bVar2;
  DWORD *pDVar3;
  uint *puVar4;
  _LocaleUpdate local_14 [4];
  int local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,_Locale);
  if (_Str == (uchar *)0x0) {
    pDVar3 = FUN_006bffa2();
    *pDVar3 = 0x16;
    FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    _Str = (uchar *)0x0;
  }
  else {
    if (*(int *)(local_10 + 8) == 0) {
      _Str = (uchar *)FUN_006b9da0((uint *)_Str,(char)_Ch);
    }
    else {
      while( true ) {
        bVar2 = (byte)*(uint *)_Str;
        if (bVar2 == 0) break;
        if ((*(byte *)(bVar2 + 0x1d + local_10) & 4) == 0) {
          puVar4 = (uint *)_Str;
          if (_Ch == bVar2) break;
        }
        else {
          bVar1 = *(byte *)((int)_Str + 1);
          if (bVar1 == 0) goto LAB_006d01bc;
          puVar4 = (uint *)((int)_Str + 1);
          if (_Ch == CONCAT11(bVar2,bVar1)) goto LAB_006d01ae;
        }
        _Str = (uchar *)((int)puVar4 + 1);
      }
      if (_Ch != (ushort)bVar2) {
LAB_006d01bc:
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        return (uchar *)0x0;
      }
    }
LAB_006d01ae:
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return _Str;
}

