// FUN_00afbcf7 at 00afbcf7

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00afbd51) */
/* WARNING: Removing unreachable block (ram,0x00afbe2c) */

void FUN_00afbcf7(int param_1)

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
  
  local_8 = DAT_004219dc ^ (uint)local_94;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_00421b10)[uVar1 * 2]) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  if ((param_1 == (&DAT_00421b10)[uVar1 * 2]) && (param_1 != 0xfc)) {
    uStack_124 = 0x104;
    pcStack_128 = local_110;
    uStack_12c = 0;
    local_c = 0;
    iVar2 = FUN_00401f83();
    if (iVar2 == 0) {
      FUN_00af6704();
    }
    _Str = local_110;
    sVar3 = _strlen(_Str);
    if (0x3c < sVar3 + 1) {
      sVar3 = _strlen(_Str);
      _Str = acStackY_14c + sVar3 + 1;
      uStackY_140 = 0xafbdc5;
      _strncpy(_Str,(char *)&PTR_PTR_0041d0c0,3);
    }
    sVar3 = _strlen(_Str);
    sVar4 = _strlen(*(char **)(&DAT_00421b14 + uVar1 * 8));
    iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
    *(undefined ***)(local_110 + iVar2 + -0x20) = &PTR_DAT_0041d0a4;
    *(int *)(&stack0xfffffecc + iVar2) = (int)&uStack_12c + iVar2;
    *(undefined4 *)(&stack0xfffffec8 + iVar2) = 0xafbdf9;
    FUN_00af6704();
    *(char **)(&stack0xfffffec8 + iVar2) = _Str;
    *(int *)(&stack0xfffffec4 + iVar2) = (int)&uStack_12c + iVar2;
    *(undefined4 *)((int)&uStackY_140 + iVar2) = 0xafbe00;
    FUN_00af6714();
    *(undefined **)((int)&uStackY_140 + iVar2) = &DAT_0041d0a0;
    *(int *)(auStackY_144 + iVar2) = (int)&uStack_12c + iVar2;
    pcVar5 = acStackY_14c + iVar2 + 4;
    pcVar5[0] = '\v';
    pcVar5[1] = -0x42;
    pcVar5[2] = -0x51;
    pcVar5[3] = '\0';
    FUN_00af6714();
    *(undefined4 *)(acStackY_14c + iVar2 + 4) = *(undefined4 *)(&DAT_00421b14 + uVar1 * 8);
    *(int *)(acStackY_14c + iVar2) = (int)&uStack_12c + iVar2;
    *(undefined4 *)((int)aUStackY_158 + iVar2 + 8) = 0xafbe17;
    FUN_00af6714();
    *(undefined4 *)((int)aUStackY_158 + iVar2 + 8) = 0x12010;
    *(undefined ***)((int)aUStackY_158 + iVar2 + 4) = &PTR_DAT_0041d078;
    *(int *)((int)aUStackY_158 + iVar2) = (int)&uStack_12c + iVar2;
    *(undefined4 *)((int)&uStackY_15c + iVar2) = 0xafbe27;
    ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_158 + iVar2),
                      *(LPCSTR *)((int)aUStackY_158 + iVar2 + 4),
                      *(UINT *)((int)aUStackY_158 + iVar2 + 8));
  }
  return;
}

