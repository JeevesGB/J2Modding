// __getstream at 00af9e9d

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
  FILE *pFVar5;
  
  pFVar4 = (FILE *)0x0;
  __lock(1);
  iVar3 = 0;
  do {
    pFVar5 = pFVar4;
    if (0x56eb8bec < iVar3) {
LAB_00af9f8c:
      if (pFVar5 != (FILE *)0x0) {
        pFVar5->_cnt = 0;
        pFVar5->_flag = 0;
        pFVar5->_base = (char *)0x0;
        pFVar5->_ptr = (char *)0x0;
        pFVar5->_tmpfname = (char *)0x0;
        pFVar5->_file = -1;
      }
      FUN_00af9fb6();
      return pFVar5;
    }
    if (*(int *)(&DAT_0119d00b + iVar3 * 4) == 0) {
      iVar3 = iVar3 * 4;
      pvVar2 = _malloc(0x38);
      *(void **)(&DAT_0119d00b + iVar3) = pvVar2;
      if (*(int *)(&DAT_0119d00b + iVar3) != 0) {
        iVar1 = ___crtInitCritSecAndSpinCount(*(int *)(&DAT_0119d00b + iVar3) + 0x20,4000);
        if (iVar1 == 0) {
          _free(*(void **)(&DAT_0119d00b + iVar3));
          *(undefined4 *)(&DAT_0119d00b + iVar3) = 0;
        }
        else {
          FUN_0041c543(*(int *)(&DAT_0119d00b + iVar3) + 0x20);
          pFVar5 = *(FILE **)(&DAT_0119d00b + iVar3);
        }
      }
      goto LAB_00af9f8c;
    }
    if ((*(byte *)(*(int *)(&DAT_0119d00b + iVar3 * 4) + 0xc) & 0x83) == 0) {
      if (((2 < iVar3) && (iVar3 < 0x14)) && (iVar1 = __mtinitlocknum(iVar3 + 0x10), iVar1 == 0))
      goto LAB_00af9f8c;
      FUN_00af8b08(iVar3,*(undefined4 *)(&DAT_0119d00b + iVar3 * 4));
      pFVar5 = *(FILE **)(&DAT_0119d00b + iVar3 * 4);
      if ((pFVar5->_flag & 0x83) == 0) goto LAB_00af9f8c;
      FUN_00af8b5a(iVar3,pFVar5);
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

