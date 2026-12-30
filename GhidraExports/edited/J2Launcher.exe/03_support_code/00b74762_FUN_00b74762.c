// FUN_00b74762 at 00b74762

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00b74762(int param_1)

{
  int iVar1;
  uint uVar2;
  HLOCAL pvVar3;
  size_t sVar4;
  size_t sVar5;
  HANDLE hFile;
  int iVar6;
  char *_Str;
  undefined4 uStackY_158;
  UINT aUStackY_154 [2];
  char acStackY_14b [7];
  undefined4 uStackY_144;
  undefined1 auStackY_140 [4];
  undefined4 uStackY_13c;
  undefined1 *dwMilliseconds;
  undefined1 local_114 [4];
  char local_110 [124];
  undefined1 local_94 [136];
  undefined1 local_c;
  uint local_8;
  
  local_8 = DAT_004574f8 ^ (uint)local_94;
  uVar2 = 0;
  do {
    if (param_1 == (&DAT_00457208)[uVar2 * 2]) break;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x13);
  iVar6 = uVar2 * 8;
  if (param_1 == (&DAT_00457208)[uVar2 * 2]) {
    if ((DAT_004592cc == 1) || ((DAT_004592cc == 0 && (DAT_004571c0 == 1)))) {
      dwMilliseconds = local_114;
      sVar4 = _strlen(*(char **)(iVar6 + 0x45720c));
      hFile = (HANDLE)WaitForMultipleObjects
                                (0xfffffff4,*(HANDLE **)(iVar6 + 0x45720c),sVar4,
                                 (DWORD)dwMilliseconds);
      CancelIo(hFile);
    }
    else if (param_1 != 0xfc) {
      local_c = 0;
      pvVar3 = LocalFree((HLOCAL)0x0);
      if (pvVar3 == (HLOCAL)0x0) {
        FUN_00b7414c();
      }
      _Str = local_110;
      sVar4 = _strlen(_Str);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen(_Str);
        _Str = acStackY_14b + sVar4;
        uStackY_13c = 0xb74830;
        _strncpy(_Str,(char *)&PTR_s_A_0040db78,3);
      }
      sVar4 = _strlen(_Str);
      sVar5 = _strlen(*(char **)(iVar6 + 0x45720c));
      iVar1 = -(sVar4 + sVar5 + 0x1f & 0xfffffffc);
      *(undefined ***)(local_110 + iVar1 + -0x1c) = &PTR_DAT_0040db5c;
      *(char **)(local_110 + iVar1 + -0x20) = local_110 + iVar1 + -0x18;
      *(undefined4 *)(local_114 + iVar1 + -0x20) = 0xb74864;
      FUN_00b7414c();
      *(char **)(local_114 + iVar1 + -0x20) = _Str;
      *(char **)(&stack0xfffffec8 + iVar1) = local_110 + iVar1 + -0x18;
      *(undefined4 *)((int)&uStackY_13c + iVar1) = 0xb7486b;
      FUN_00b7415c();
      *(undefined ***)((int)&uStackY_13c + iVar1) = &PTR_DAT_0040db58;
      *(char **)(auStackY_140 + iVar1) = local_110 + iVar1 + -0x18;
      *(undefined4 *)((int)&uStackY_144 + iVar1) = 0xb74876;
      FUN_00b7415c();
      *(undefined4 *)((int)&uStackY_144 + iVar1) = *(undefined4 *)(iVar6 + 0x45720c);
      *(char **)(acStackY_14b + iVar1 + 3) = local_110 + iVar1 + -0x18;
      *(undefined4 *)(&stack0xfffffeb4 + iVar1) = 0xb74882;
      FUN_00b7415c();
      *(undefined4 *)(&stack0xfffffeb4 + iVar1) = 0x12010;
      *(undefined ***)((int)aUStackY_154 + iVar1 + 4) = &PTR_DAT_0040db30;
      *(char **)((int)aUStackY_154 + iVar1) = local_110 + iVar1 + -0x18;
      *(undefined4 *)((int)&uStackY_158 + iVar1) = 0xb74892;
      ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_154 + iVar1),
                        *(LPCSTR *)((int)aUStackY_154 + iVar1 + 4),
                        *(UINT *)(&stack0xfffffeb4 + iVar1));
    }
  }
  return;
}

