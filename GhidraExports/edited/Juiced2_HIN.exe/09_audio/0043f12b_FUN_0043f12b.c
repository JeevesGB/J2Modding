// FUN_0043f12b at 0043f12b

undefined4 FUN_0043f12b(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0056a1a0("MENU",0);
  iVar4 = *(int *)(param_1 + 300);
  if (iVar4 != 0) {
    iVar2 = FUN_0056a1a0("MUSICSLIDER",0);
    if (iVar2 != 0) {
      iVar3 = __stricmp("MUSIC_BUT",*(char **)(iVar4 + 0x4c));
      *(uint *)(iVar2 + 0x160) = (uint)(iVar3 == 0);
      if (((iVar1 != 0) && ((*(ushort *)(iVar1 + 0x154) & 0x400) != 0)) && ((iVar3 == 0) != 0)) {
        FUN_00555530(0);
      }
    }
    iVar2 = FUN_0056a1a0("SFXSLIDER",0);
    if (iVar2 != 0) {
      iVar3 = __stricmp("SFX_BUT",*(char **)(iVar4 + 0x4c));
      *(uint *)(iVar2 + 0x160) = (uint)(iVar3 == 0);
      if (((iVar1 != 0) && ((*(ushort *)(iVar1 + 0x154) & 0x400) != 0)) && ((iVar3 == 0) != 0)) {
        FUN_00555530(1);
      }
    }
    iVar2 = FUN_0056a1a0("CARSLIDER",0);
    if (iVar2 != 0) {
      iVar3 = __stricmp("CAR_BUT",*(char **)(iVar4 + 0x4c));
      *(uint *)(iVar2 + 0x160) = (uint)(iVar3 == 0);
      if (((iVar1 != 0) && ((*(ushort *)(iVar1 + 0x154) & 0x400) != 0)) && ((iVar3 == 0) != 0)) {
        FUN_00555530(2);
      }
    }
    iVar2 = FUN_0056a1a0("SPEECHSLIDER",0);
    if (iVar2 != 0) {
      iVar3 = __stricmp("SPEECH_BUT",*(char **)(iVar4 + 0x4c));
      *(uint *)(iVar2 + 0x160) = (uint)(iVar3 == 0);
      if (((iVar1 != 0) && ((*(ushort *)(iVar1 + 0x154) & 0x400) != 0)) && ((iVar3 == 0) != 0)) {
        FUN_00555530(3);
      }
    }
    iVar2 = FUN_0056a1a0("MCSLIDER",0);
    if (iVar2 != 0) {
      iVar4 = __stricmp("MC_BUT",*(char **)(iVar4 + 0x4c));
      *(uint *)(iVar2 + 0x160) = (uint)(iVar4 == 0);
      if (((iVar1 != 0) && ((*(ushort *)(iVar1 + 0x154) & 0x400) != 0)) && ((iVar4 == 0) != 0)) {
        FUN_00555530(4);
      }
    }
  }
  return 1;
}

