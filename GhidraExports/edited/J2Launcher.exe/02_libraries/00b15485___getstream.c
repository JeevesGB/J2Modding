// __getstream at 00b15485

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
    if (0x331945 < iVar3) {
LAB_00b15574:
      if (pFVar5 != (FILE *)0x0) {
        pFVar5->_cnt = 0;
        pFVar5->_flag = 0;
        pFVar5->_base = (char *)0x0;
        pFVar5->_ptr = (char *)0x0;
        pFVar5->_tmpfname = (char *)0x0;
        pFVar5->_file = -1;
      }
      FUN_00b1559e();
      return pFVar5;
    }
    if ((&DAT_005344b4)[iVar3] == 0) {
      pvVar2 = _malloc(0x38);
      (&DAT_005344b4)[iVar3] = pvVar2;
      if ((&DAT_005344b4)[iVar3] != 0) {
        iVar1 = ___crtInitCritSecAndSpinCount((&DAT_005344b4)[iVar3] + 0x20,4000);
        if (iVar1 == 0) {
          _free((void *)(&DAT_005344b4)[iVar3]);
          (&DAT_005344b4)[iVar3] = 0;
        }
        else {
          switchD_00409f6c::caseD_0((&DAT_005344b4)[iVar3] + 0x20);
          pFVar5 = (FILE *)(&DAT_005344b4)[iVar3];
        }
      }
      goto LAB_00b15574;
    }
    if ((*(byte *)((&DAT_005344b4)[iVar3] + 0xc) & 0x83) == 0) {
      if (((2 < iVar3) && (iVar3 < 0x14)) && (iVar1 = __mtinitlocknum(iVar3 + 0x10), iVar1 == 0))
      goto LAB_00b15574;
      FUN_00b14019(iVar3,(&DAT_005344b4)[iVar3]);
      pFVar5 = (FILE *)(&DAT_005344b4)[iVar3];
      if ((pFVar5->_flag & 0x83) == 0) goto LAB_00b15574;
      FUN_00b1406b(iVar3,pFVar5);
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

