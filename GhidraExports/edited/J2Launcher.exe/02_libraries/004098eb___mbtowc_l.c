// __mbtowc_l at 004098eb

/* Library Function - Single Match
    __mbtowc_l
   
   Library: Visual Studio 2005 Release */

int __cdecl __mbtowc_l(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes,_locale_t _Locale)

{
  int iVar1;
  int *piVar2;
  int local_14 [2];
  int local_c;
  char local_8;
  
  if ((_SrcCh != (char *)0x0) && (_SrcSizeInBytes != 0)) {
    if (*_SrcCh != '\0') {
      thunk_FUN_00cfdd50(_Locale);
      if (*(int *)(local_14[0] + 0x14) != 0) {
        iVar1 = thunk_FUN_00cfe190(*_SrcCh,local_14);
        if (iVar1 == 0) {
          iVar1 = MultiByteToWideChar(*(UINT *)(local_14[0] + 4),9,_SrcCh,1,_DstCh,
                                      (uint)(_DstCh != (wchar_t *)0x0));
          if (iVar1 != 0) goto LAB_00409936;
        }
        else {
          iVar1 = *(int *)(local_14[0] + 0xac);
          if ((((1 < iVar1) && (iVar1 <= (int)_SrcSizeInBytes)) &&
              (iVar1 = MultiByteToWideChar(*(UINT *)(local_14[0] + 4),9,_SrcCh,iVar1,_DstCh,
                                           (uint)(_DstCh != (wchar_t *)0x0)), iVar1 != 0)) ||
             ((*(uint *)(local_14[0] + 0xac) <= _SrcSizeInBytes && (_SrcCh[1] != '\0')))) {
            iVar1 = *(int *)(local_14[0] + 0xac);
            if (local_8 == '\0') {
              return iVar1;
            }
            *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
            return iVar1;
          }
        }
        piVar2 = __errno();
        *piVar2 = 0x2a;
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        return -1;
      }
      if (_DstCh != (wchar_t *)0x0) {
        *_DstCh = (ushort)(byte)*_SrcCh;
      }
LAB_00409936:
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return 1;
    }
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = L'\0';
    }
  }
  return 0;
}

