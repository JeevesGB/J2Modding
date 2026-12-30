// __strlwr at 005d9c5f

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __strlwr
   
   Library: Visual Studio 2003 Release */

char * __cdecl __strlwr(char *_String)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  pthreadlocinfo ptVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  wchar_t *apwStack_5c [3];
  char *apcStack_50 [3];
  int aiStack_44 [3];
  
  bVar3 = false;
  aiStack_44[2] = 0x5d9c75;
  iVar4 = FUN_005db121();
  ptVar5 = *(pthreadlocinfo *)(iVar4 + 100);
  if (ptVar5 != (pthreadlocinfo)PTR_DAT_00ae99b4) {
    aiStack_44[2] = 0x5d9c88;
    ptVar5 = ___updatetlocinfo();
  }
  apwStack_5c[1] = ptVar5->lc_category[0].wlocale;
  if (apwStack_5c[1] == (wchar_t *)0x0) {
    cVar1 = *_String;
    pcVar8 = _String;
    while (cVar1 != '\0') {
      cVar1 = *pcVar8;
      if (('@' < cVar1) && (cVar1 < '[')) {
        *pcVar8 = cVar1 + ' ';
      }
      pcVar8 = pcVar8 + 1;
      cVar1 = *pcVar8;
    }
    return _String;
  }
  aiStack_44[2] = 1;
  aiStack_44[1] = ptVar5->lc_codepage;
  aiStack_44[0] = 0;
  apcStack_50[2] = (char *)0x0;
  apcStack_50[1] = (char *)0xffffffff;
  apcStack_50[0] = _String;
  apwStack_5c[2] = (wchar_t *)0x100;
  apwStack_5c[0] = L"쒃褠\xe045쌻萏\x86";
  iVar4 = FUN_005dd884();
  if (iVar4 == 0) {
    return _String;
  }
  puVar6 = (undefined1 *)(iVar4 + 3U & 0xfffffffc);
  aiStack_44[2] = 0x5d9cef;
  iVar2 = -(int)puVar6;
  puVar7 = &stack0xffffffc8 + iVar2;
  if (&stack0xffffffc8 == puVar6) {
    *(int *)((int)aiStack_44 + iVar2 + 8) = iVar4;
    *(undefined4 *)((int)aiStack_44 + iVar2 + 4) = 0x5d9d20;
    puVar7 = _malloc(*(size_t *)((int)aiStack_44 + iVar2 + 8));
    bVar3 = true;
    if (puVar7 == (void *)0x0) goto LAB_005d9d5b;
  }
  *(undefined4 *)((int)aiStack_44 + iVar2 + 8) = 1;
  *(uint *)((int)aiStack_44 + iVar2 + 4) = ptVar5->lc_codepage;
  *(int *)((int)aiStack_44 + iVar2) = iVar4;
  *(undefined1 **)((int)apcStack_50 + iVar2 + 8) = puVar7;
  *(undefined4 *)((int)apcStack_50 + iVar2 + 4) = 0xffffffff;
  *(char **)((int)apcStack_50 + iVar2) = _String;
  *(undefined4 *)((int)apwStack_5c + iVar2 + 8) = 0x100;
  *(wchar_t **)((int)apwStack_5c + iVar2 + 4) = ptVar5->lc_category[0].wlocale;
  *(undefined4 *)((int)apwStack_5c + iVar2) = 0x5d9d49;
  iVar4 = FUN_005dd884();
  if (iVar4 != 0) {
    *(undefined1 **)((int)aiStack_44 + iVar2 + 8) = puVar7;
    *(char **)((int)aiStack_44 + iVar2 + 4) = _String;
    *(undefined4 *)((int)aiStack_44 + iVar2) = 0x5d9d59;
    FUN_005d8620();
  }
LAB_005d9d5b:
  if (bVar3) {
    *(undefined1 **)((int)aiStack_44 + iVar2 + 8) = puVar7;
    *(undefined4 *)((int)aiStack_44 + iVar2 + 4) = 0x5d9d66;
    _free(*(void **)((int)aiStack_44 + iVar2 + 8));
  }
  return _String;
}

