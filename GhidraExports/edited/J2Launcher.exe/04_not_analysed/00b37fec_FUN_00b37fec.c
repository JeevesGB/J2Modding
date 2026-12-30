// FUN_00b37fec at 00b37fec

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b37fec(int param_1)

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
  
  local_8 = _DAT_10014184 ^ (uint)local_94;
  uVar1 = 0;
  do {
    if (param_1 == *(int *)(&DAT_10014238 + uVar1 * 8)) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  iVar6 = uVar1 * 8;
  if (param_1 == *(int *)(&DAT_10014238 + iVar6)) {
    if ((_DAT_10014958 == 1) || ((_DAT_10014958 == 0 && (_DAT_1001495c == 1)))) {
      _strlen(*(char **)(iVar6 + 0x1001423c));
      (*_DAT_1001115c)();
      (*_DAT_100110f0)();
    }
    else if (param_1 != 0xfc) {
      local_c = 0;
      iVar2 = (*_DAT_10011040)();
      if (iVar2 == 0) {
        FUN_00b38da4();
      }
      _Str = local_110;
      sVar3 = _strlen(_Str);
      if (0x3c < sVar3 + 1) {
        sVar3 = _strlen(_Str);
        _Str = acStackY_14c + sVar3 + 1;
        uStackY_140 = 0xb380ba;
        _strncpy(_Str,(char *)0x10011f50,3);
      }
      sVar3 = _strlen(_Str);
      sVar4 = _strlen(*(char **)(iVar6 + 0x1001423c));
      iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
      builtin_strncpy(local_110 + iVar2 + -0x20,"4\x1f\x01\x10",4);
      *(char **)(&stack0xfffffecc + iVar2) = local_110 + iVar2 + -0x1c;
      *(undefined4 *)(&stack0xfffffec8 + iVar2) = 0xb380ee;
      FUN_00b38da4();
      *(char **)(&stack0xfffffec8 + iVar2) = _Str;
      *(char **)(&stack0xfffffec4 + iVar2) = local_110 + iVar2 + -0x1c;
      *(undefined4 *)((int)&uStackY_140 + iVar2) = 0xb380f5;
      FUN_00b38db4();
      *(undefined4 *)((int)&uStackY_140 + iVar2) = 0x10011f30;
      *(char **)(auStackY_144 + iVar2) = local_110 + iVar2 + -0x1c;
      pcVar5 = acStackY_14c + iVar2 + 4;
      pcVar5[0] = '\0';
      pcVar5[1] = -0x7f;
      pcVar5[2] = -0x4d;
      pcVar5[3] = '\0';
      FUN_00b38db4();
      *(undefined4 *)(acStackY_14c + iVar2 + 4) = *(undefined4 *)(iVar6 + 0x1001423c);
      *(char **)(acStackY_14c + iVar2) = local_110 + iVar2 + -0x1c;
      *(undefined4 *)((int)aUStackY_158 + iVar2 + 8) = 0xb3810c;
      FUN_00b38db4();
      *(undefined4 *)((int)aUStackY_158 + iVar2 + 8) = 0x12010;
      *(undefined4 *)((int)aUStackY_158 + iVar2 + 4) = 0x10011f08;
      *(char **)((int)aUStackY_158 + iVar2) = local_110 + iVar2 + -0x1c;
      *(undefined4 *)((int)&uStackY_15c + iVar2) = 0xb3811c;
      ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_158 + iVar2),
                        *(LPCSTR *)((int)aUStackY_158 + iVar2 + 4),
                        *(UINT *)((int)aUStackY_158 + iVar2 + 8));
    }
  }
  return;
}

