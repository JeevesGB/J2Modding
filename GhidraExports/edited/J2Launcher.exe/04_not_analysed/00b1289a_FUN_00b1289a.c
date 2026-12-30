// FUN_00b1289a at 00b1289a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00b1289a(undefined4 param_1)

{
  size_t sVar1;
  char *pcVar2;
  FILE *_File;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  code *_Format;
  char local_924;
  undefined4 local_923;
  undefined1 local_524 [260];
  undefined1 local_420;
  undefined4 local_41f;
  undefined1 local_31c;
  undefined4 local_31b;
  char local_218;
  undefined4 local_217;
  char acStack_115 [2];
  undefined4 local_113;
  FILE *local_10;
  FILE *local_c;
  char local_6;
  undefined1 local_5;
  
  acStack_115[1] = 0;
  iVar4 = 0x40;
  puVar5 = &local_113;
  for (iVar3 = iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  local_420 = 0;
  puVar5 = &local_41f;
  for (iVar3 = iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  local_31c = 0;
  puVar5 = &local_31b;
  for (iVar3 = iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  local_218 = '\0';
  puVar5 = &local_217;
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  local_924 = '\0';
  puVar5 = &local_923;
  for (iVar4 = 0xff; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  local_5 = 0;
  local_6 = '\x01';
  iVar4 = (*switchD_00409f94::caseD_5)(param_1,local_524,0x104);
  if ((((iVar4 == 0) || (iVar4 = (*_caseD_5)(acStack_115 + 1,0x104), iVar4 == 0)) ||
      (iVar4 = (*switchD_00409f94::caseD_6)(0x104,&local_420), iVar4 == 0)) ||
     (iVar4 = (*_caseD_6)(&local_420,0x40a250,0,&local_31c), iVar4 == 0)) {
    return 0;
  }
  sVar1 = _strlen(acStack_115 + 1);
  if (acStack_115[sVar1] == '\\') {
    _Format = (code *)0x40a240;
  }
  else {
    _Format = switchD_0040a0f3::caseD_0;
  }
  _sprintf(&local_218,(char *)_Format,acStack_115 + 1);
  local_10 = (FILE *)FUN_00b1345e(&local_218,&PTR_caseD_3_0040a22c);
  if (local_10 == (FILE *)0x0) {
LAB_00b12add:
    _File = (FILE *)FUN_00b1345e(&local_218,0x40a208);
    if (_File == (FILE *)0x0) goto LAB_00b12b15;
    FID_conflict__fwprintf(_File,L"䒉ႏ䒋ಎ䒉ಏ䒋ࢎ䒉࢏䒋Ҏ䒉ҏҍ\x8d",local_524);
    _fclose(_File);
  }
  else {
    local_c = (FILE *)FUN_00b1345e(&local_31c,&PTR_caseD_2_0040a228);
    if (local_c != (FILE *)0x0) {
      pcVar2 = _fgets(&local_924,0x3ff,local_10);
      while (pcVar2 != (char *)0x0) {
        sVar1 = _strlen(&local_924);
        if (sVar1 != 0) {
          iVar4 = __strnicmp(&local_924,(char *)0x40a218,8);
          if (iVar4 == 0) {
            FID_conflict__fwprintf(local_c,(wchar_t *)&PTR_caseD_1_0040a224,&local_924);
            FID_conflict__fwprintf(local_c,L"ҍ\x8d",local_524);
            local_6 = '\0';
          }
          else {
            FID_conflict__fwprintf(local_c,(wchar_t *)&PTR_caseD_1_0040a224,&local_924);
          }
        }
        _memset(&local_924,0,0x400);
        pcVar2 = _fgets(&local_924,0x3ff,local_10);
      }
      _fclose(local_c);
    }
    _fclose(local_10);
    if (local_6 != '\0') goto LAB_00b12add;
    iVar4 = (*switchD_00409f94::caseD_7)(&local_31c,&local_218,0);
    if (iVar4 != 1) goto LAB_00b12b15;
  }
  local_5 = 1;
LAB_00b12b15:
  switchD_00409f94::caseD_6(&local_31c);
  return local_5;
}

