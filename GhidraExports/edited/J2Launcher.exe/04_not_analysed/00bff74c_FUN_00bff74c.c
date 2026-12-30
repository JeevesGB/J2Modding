// FUN_00bff74c at 00bff74c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00bff7a6) */
/* WARNING: Removing unreachable block (ram,0x00bff881) */

void FUN_00bff74c(int param_1)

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
  
  local_8 = DAT_0041f9d8 ^ (uint)local_94;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_0041f890)[uVar1 * 2]) break;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x13);
  if ((param_1 == (&DAT_0041f890)[uVar1 * 2]) && (param_1 != 0xfc)) {
    uStack_124 = 0x104;
    pcStack_128 = local_110;
    uStack_12c = 0;
    local_c = 0;
    iVar2 = FUN_004d4d2e();
    if (iVar2 == 0) {
      FUN_00bfcebc();
    }
    _Str = local_110;
    sVar3 = _strlen(_Str);
    if (0x3c < sVar3 + 1) {
      sVar3 = _strlen(_Str);
      _Str = acStackY_14c + sVar3 + 1;
      uStackY_140 = 0xbff81a;
      _strncpy(_Str,&DAT_0041be68,3);
    }
    sVar3 = _strlen(_Str);
    sVar4 = _strlen(*(char **)(&UNK_0041f894 + uVar1 * 8));
    iVar2 = -(sVar3 + sVar4 + 0x1f & 0xfffffffc);
    *(undefined **)(local_110 + iVar2 + -0x20) = &DAT_0041be4c;
    *(int *)(&stack0xfffffecc + iVar2) = (int)&uStack_12c + iVar2;
    *(undefined4 *)(&stack0xfffffec8 + iVar2) = 0xbff84e;
    FUN_00bfcebc();
    *(char **)(&stack0xfffffec8 + iVar2) = _Str;
    *(int *)(&stack0xfffffec4 + iVar2) = (int)&uStack_12c + iVar2;
    *(undefined4 *)((int)&uStackY_140 + iVar2) = 0xbff855;
    FUN_00bfcecc();
    *(undefined **)((int)&uStackY_140 + iVar2) = &DAT_0041be48;
    *(int *)(auStackY_144 + iVar2) = (int)&uStack_12c + iVar2;
    pcVar5 = acStackY_14c + iVar2 + 4;
    pcVar5[0] = '`';
    pcVar5[1] = -8;
    pcVar5[2] = -0x41;
    pcVar5[3] = '\0';
    FUN_00bfcecc();
    *(undefined4 *)(acStackY_14c + iVar2 + 4) = *(undefined4 *)(&UNK_0041f894 + uVar1 * 8);
    *(int *)(acStackY_14c + iVar2) = (int)&uStack_12c + iVar2;
    *(undefined4 *)((int)aUStackY_158 + iVar2 + 8) = 0xbff86c;
    FUN_00bfcecc();
    *(undefined4 *)((int)aUStackY_158 + iVar2 + 8) = 0x12010;
    *(undefined **)((int)aUStackY_158 + iVar2 + 4) = &DAT_0041be20;
    *(int *)((int)aUStackY_158 + iVar2) = (int)&uStack_12c + iVar2;
    *(undefined4 *)((int)&uStackY_15c + iVar2) = 0xbff87c;
    ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_158 + iVar2),
                      *(LPCSTR *)((int)aUStackY_158 + iVar2 + 4),
                      *(UINT *)((int)aUStackY_158 + iVar2 + 8));
  }
  return;
}

