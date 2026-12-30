// FUN_00b15bc8 at 00b15bc8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00b15cfd) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b15bc8(int param_1)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  char *_Str;
  undefined4 uStackY_15c;
  UINT aUStackY_158 [3];
  char acStackY_14c [8];
  undefined1 auStackY_144 [4];
  undefined4 uStackY_140;
  undefined4 uStack_12c;
  char *pcStack_128;
  undefined4 uStack_124;
  char local_110 [124];
  undefined1 local_94 [136];
  undefined1 local_c;
  uint local_8;
  
  local_8 = DAT_0040cc68 ^ (uint)local_94;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_0040c9e0)[uVar1 * 2]) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  if ((param_1 == (&DAT_0040c9e0)[uVar1 * 2]) && (param_1 != 0xfc)) {
    uStack_124 = 0x104;
    pcStack_128 = local_110;
    uStack_12c = 0;
    local_c = 0;
    iVar2 = (*_caseD_3)();
    if (iVar2 == 0) {
      FUN_00b13dc4();
    }
    _Str = local_110;
    sVar3 = _strlen(_Str);
    if (0x3c < sVar3 + 1) {
      sVar3 = _strlen(_Str);
      _Str = acStackY_14c + sVar3 + 1;
      uStackY_140 = 0xb15c96;
      _strncpy(_Str,&DAT_0040aa58,3);
    }
    sVar3 = _strlen(_Str);
    sVar4 = _strlen(*(char **)(&UNK_0040c9e4 + uVar1 * 8));
    iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
    *(undefined **)(local_110 + iVar2 + -0x20) = &DAT_0040aa3c;
    *(int *)(&stack0xfffffecc + iVar2) = (int)&uStack_12c + iVar2;
    *(undefined4 *)(&stack0xfffffec8 + iVar2) = 0xb15cca;
    FUN_00b13dc4();
    *(char **)(&stack0xfffffec8 + iVar2) = _Str;
    *(int *)(&stack0xfffffec4 + iVar2) = (int)&uStack_12c + iVar2;
    *(undefined4 *)((int)&uStackY_140 + iVar2) = 0xb15cd1;
    FUN_00b13dd4();
    *(undefined **)((int)&uStackY_140 + iVar2) = &DAT_0040aa38;
    *(int *)(auStackY_144 + iVar2) = (int)&uStack_12c + iVar2;
    pcVar5 = acStackY_14c + iVar2 + 4;
    pcVar5[0] = -0x24;
    pcVar5[1] = '\\';
    pcVar5[2] = -0x4f;
    pcVar5[3] = '\0';
    FUN_00b13dd4();
    *(undefined4 *)(acStackY_14c + iVar2 + 4) = *(undefined4 *)(&UNK_0040c9e4 + uVar1 * 8);
    *(int *)(acStackY_14c + iVar2) = (int)&uStack_12c + iVar2;
    *(undefined4 *)((int)aUStackY_158 + iVar2 + 8) = 0xb15ce8;
    FUN_00b13dd4();
    *(undefined4 *)((int)aUStackY_158 + iVar2 + 8) = 0x12010;
    *(undefined **)((int)aUStackY_158 + iVar2 + 4) = &DAT_0040aa10;
    *(int *)((int)aUStackY_158 + iVar2) = (int)&uStack_12c + iVar2;
    *(undefined4 *)((int)&uStackY_15c + iVar2) = 0xb15cf8;
    ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_158 + iVar2),
                      *(LPCSTR *)((int)aUStackY_158 + iVar2 + 4),
                      *(UINT *)((int)aUStackY_158 + iVar2 + 8));
  }
  return;
}

