// __getstream at 005de393

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __getstream
   
   Library: Visual Studio 2003 Release */

FILE * __cdecl __getstream(void)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  FILE *pFVar4;
  FILE *_File;
  
  pFVar4 = (FILE *)0x0;
  __lock(1);
  iVar3 = 0;
  do {
    _File = pFVar4;
    if (DAT_00ad5200 <= iVar3) {
LAB_005de482:
      if (_File != (FILE *)0x0) {
        _File->_cnt = 0;
        _File->_flag = 0;
        _File->_base = (char *)0x0;
        _File->_ptr = (char *)0x0;
        _File->_tmpfname = (char *)0x0;
        _File->_file = -1;
      }
      FUN_005de4ac();
      return _File;
    }
    if (*(int *)(PTR_PTR_00ad41e4 + iVar3 * 4) == 0) {
      iVar3 = iVar3 * 4;
      pvVar2 = _malloc(0x38);
      *(void **)(PTR_PTR_00ad41e4 + iVar3) = pvVar2;
      if (*(int *)(PTR_PTR_00ad41e4 + iVar3) != 0) {
        iVar1 = ___crtInitCritSecAndSpinCount(*(int *)(PTR_PTR_00ad41e4 + iVar3) + 0x20,4000);
        if (iVar1 == 0) {
          _free(*(void **)(PTR_PTR_00ad41e4 + iVar3));
          *(undefined4 *)(PTR_PTR_00ad41e4 + iVar3) = 0;
        }
        else {
          (*DAT_00cc7476)(*(int *)(PTR_PTR_00ad41e4 + iVar3) + 0x20);
          _File = *(FILE **)(PTR_PTR_00ad41e4 + iVar3);
        }
      }
      goto LAB_005de482;
    }
    if ((*(byte *)(*(int *)(PTR_PTR_00ad41e4 + iVar3 * 4) + 0xc) & 0x83) == 0) {
      if (((2 < iVar3) && (iVar3 < 0x14)) && (iVar1 = __mtinitlocknum(iVar3 + 0x10), iVar1 == 0))
      goto LAB_005de482;
      __lock_file2(iVar3,*(void **)(PTR_PTR_00ad41e4 + iVar3 * 4));
      _File = *(FILE **)(PTR_PTR_00ad41e4 + iVar3 * 4);
      if ((_File->_flag & 0x83) == 0) goto LAB_005de482;
      __unlock_file2(iVar3,_File);
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

