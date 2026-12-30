// __strlwr at 00af7faf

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
  _ptiddata p_Var4;
  pthreadlocinfo ptVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char *pcVar9;
  wchar_t *apwStack_5c [3];
  char *apcStack_50 [3];
  int aiStack_44 [3];
  
  bVar3 = false;
  aiStack_44[2] = 0xaf7fc5;
  p_Var4 = __getptd();
  ptVar5 = (pthreadlocinfo)p_Var4->_tfpecode;
  if (ptVar5 != (pthreadlocinfo)&DAT_d53d77fb) {
    aiStack_44[2] = 0xaf7fd8;
    ptVar5 = ___updatetlocinfo();
  }
  apwStack_5c[1] = ptVar5->lc_category[0].wlocale;
  if (apwStack_5c[1] == (wchar_t *)0x0) {
    cVar1 = *_String;
    pcVar9 = _String;
    while (cVar1 != '\0') {
      cVar1 = *pcVar9;
      if (('@' < cVar1) && (cVar1 < '[')) {
        *pcVar9 = cVar1 + ' ';
      }
      pcVar9 = pcVar9 + 1;
      cVar1 = *pcVar9;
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
  iVar6 = FUN_00afa59f();
  if (iVar6 == 0) {
    return _String;
  }
  puVar7 = (undefined1 *)(iVar6 + 3U & 0xfffffffc);
  aiStack_44[2] = 0xaf803f;
  iVar2 = -(int)puVar7;
  puVar8 = &stack0xffffffc8 + iVar2;
  if (&stack0xffffffc8 == puVar7) {
    *(int *)((int)aiStack_44 + iVar2 + 8) = iVar6;
    *(undefined4 *)((int)aiStack_44 + iVar2 + 4) = 0xaf8070;
    puVar8 = _malloc(*(size_t *)((int)aiStack_44 + iVar2 + 8));
    bVar3 = true;
    if (puVar8 == (void *)0x0) goto LAB_00af80ab;
  }
  *(undefined4 *)((int)aiStack_44 + iVar2 + 8) = 1;
  *(uint *)((int)aiStack_44 + iVar2 + 4) = ptVar5->lc_codepage;
  *(int *)((int)aiStack_44 + iVar2) = iVar6;
  *(undefined1 **)((int)apcStack_50 + iVar2 + 8) = puVar8;
  *(undefined4 *)((int)apcStack_50 + iVar2 + 4) = 0xffffffff;
  *(char **)((int)apcStack_50 + iVar2) = _String;
  *(undefined4 *)((int)apwStack_5c + iVar2 + 8) = 0x100;
  *(wchar_t **)((int)apwStack_5c + iVar2 + 4) = ptVar5->lc_category[0].wlocale;
  *(undefined4 *)((int)apwStack_5c + iVar2) = 0xaf8099;
  iVar6 = FUN_00afa59f();
  if (iVar6 != 0) {
    *(undefined1 **)((int)aiStack_44 + iVar2 + 8) = puVar8;
    *(char **)((int)aiStack_44 + iVar2 + 4) = _String;
    *(undefined4 *)((int)aiStack_44 + iVar2) = 0xaf80a9;
    FUN_00af6704();
  }
LAB_00af80ab:
  if (bVar3) {
    *(undefined1 **)((int)aiStack_44 + iVar2 + 8) = puVar8;
    *(undefined4 *)((int)aiStack_44 + iVar2 + 4) = 0xaf80b6;
    _free(*(void **)((int)aiStack_44 + iVar2 + 8));
  }
  return _String;
}

