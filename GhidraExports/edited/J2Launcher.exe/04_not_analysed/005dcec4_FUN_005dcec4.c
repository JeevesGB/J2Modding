// FUN_005dcec4 at 005dcec4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_005dcec4(int param_1)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  char *_Str;
  undefined4 uStackY_15c;
  UINT aUStackY_158 [3];
  char acStackY_14c [8];
  undefined1 auStackY_144 [4];
  undefined4 uStackY_140;
  char local_110 [124];
  undefined1 local_94 [136];
  undefined1 local_c;
  uint local_8;
  
  local_8 = DAT_00ae97c4 ^ (uint)local_94;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_00ae9af0)[uVar1 * 2]) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  iVar6 = uVar1 * 8;
  if (param_1 == (&DAT_00ae9af0)[uVar1 * 2]) {
    if ((DAT_00a11d24 == 1) || ((DAT_00a11d24 == 0 && (DAT_00ae9414 == 1)))) {
      _strlen(*(char **)(iVar6 + 0xae9af4));
      (*DAT_00cc74ee)();
      (*DAT_00cc742a)();
    }
    else if (param_1 != 0xfc) {
      local_c = 0;
      iVar2 = (*DAT_00cc7496)();
      if (iVar2 == 0) {
        FUN_005d8620();
      }
      _Str = local_110;
      sVar3 = _strlen(_Str);
      if (0x3c < sVar3 + 1) {
        sVar3 = _strlen(_Str);
        _Str = acStackY_14c + sVar3 + 1;
        uStackY_140 = 0x5dcf92;
        _strncpy(_Str,&DAT_00c6cf80,3);
      }
      sVar3 = _strlen(_Str);
      sVar4 = _strlen(*(char **)(iVar6 + 0xae9af4));
      iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
      *(char **)(local_110 + iVar2 + -0x20) = s_Runtime_Error__Program__00c6cf64;
      *(char **)(&stack0xfffffecc + iVar2) = local_110 + iVar2 + -0x1c;
      *(undefined4 *)(&stack0xfffffec8 + iVar2) = 0x5dcfc6;
      FUN_005d8620();
      *(char **)(&stack0xfffffec8 + iVar2) = _Str;
      *(char **)(&stack0xfffffec4 + iVar2) = local_110 + iVar2 + -0x1c;
      *(undefined4 *)((int)&uStackY_140 + iVar2) = 0x5dcfcd;
      FUN_005d8630();
      *(undefined **)((int)&uStackY_140 + iVar2) = &DAT_00c6cf60;
      *(char **)(auStackY_144 + iVar2) = local_110 + iVar2 + -0x1c;
      pcVar5 = acStackY_14c + iVar2 + 4;
      pcVar5[0] = -0x28;
      pcVar5[1] = -0x31;
      pcVar5[2] = ']';
      pcVar5[3] = '\0';
      FUN_005d8630();
      *(undefined4 *)(acStackY_14c + iVar2 + 4) = *(undefined4 *)(iVar6 + 0xae9af4);
      *(char **)(acStackY_14c + iVar2) = local_110 + iVar2 + -0x1c;
      *(undefined4 *)((int)aUStackY_158 + iVar2 + 8) = 0x5dcfe4;
      FUN_005d8630();
      *(undefined4 *)((int)aUStackY_158 + iVar2 + 8) = 0x12010;
      *(char **)((int)aUStackY_158 + iVar2 + 4) = s_Microsoft_Visual_C___Runtime_Lib_00c6cf38;
      *(char **)((int)aUStackY_158 + iVar2) = local_110 + iVar2 + -0x1c;
      *(undefined4 *)((int)&uStackY_15c + iVar2) = 0x5dcff4;
      ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_158 + iVar2),
                        *(LPCSTR *)((int)aUStackY_158 + iVar2 + 4),
                        *(UINT *)((int)aUStackY_158 + iVar2 + 8));
    }
  }
  return;
}

