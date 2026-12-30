// FUN_0040f9bb at 0040f9bb

void FUN_0040f9bb(undefined4 *param_1,byte param_2,byte param_3)

{
  code *pcVar1;
  byte *_Str1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 extraout_ECX;
  char *_Str2;
  undefined *puVar5;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  iVar2 = DAT_007a08e8;
  if ((param_2 & 3) == 0) {
    pcVar4 = FUN_0041568b(param_2);
    *param_1 = 0;
    if (*in_EAX != 0) {
      FUN_005c5f40(extraout_ECX,pcVar4,(int)local_18);
      FUN_004181f5();
      FUN_0042a282((int)local_18);
    }
    if (param_1[2] != 0) {
      return;
    }
    FUN_004320d2();
    FUN_005b8e00((int)local_20);
    FUN_004181f5();
    FUN_0042a282((int)local_20);
    pcVar1 = *(code **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x810);
  }
  else {
    if ((param_2 & 3) == 1) {
      *param_1 = 1;
      iVar3 = *(int *)(*(int *)(iVar2 + 0x3a4) + 0x67c + (in_EAX[2] * 10 + (uint)(param_2 >> 2)) * 4
                      );
      param_1[5] = iVar3;
      if (iVar3 == 0) {
        FUN_004320d2();
        param_1[5] = *(int *)(*(int *)(DAT_007992a4 + 0x18) + 8) * 0x78 + 4 + DAT_007992b8;
        pcVar1 = *(code **)(*(int *)(iVar2 + 0x3a4) + 0x810);
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)();
        }
      }
      _Str1 = *(byte **)(DAT_007a4320 + (uint)(param_3 >> 2) * 4);
      puVar5 = &DAT_00715344;
      iVar2 = __stricmp((char *)_Str1,"None");
      if ((iVar2 != 0) && (*(int *)(param_1[5] + 0x14) != 0)) {
        iVar2 = FUN_00691b60(puVar5,(undefined4 *)
                                    (*(int *)(*(int *)(param_1[5] + 0x14) + 0x310) + 8),_Str1);
        param_1[6] = iVar2;
        return;
      }
      param_1[6] = 0xffffffff;
      return;
    }
    if ((param_2 & 3) != 2) {
      return;
    }
    *param_1 = 0;
    iVar2 = *(int *)(*(int *)(iVar2 + 0x3a4) + 0x744 + (in_EAX[2] * 10 + (uint)(param_2 >> 2)) * 4);
    param_1[3] = iVar2;
    if (iVar2 != 0) {
      pcVar4 = *(char **)(DAT_007a4320 + (uint)(param_3 >> 2) * 4);
      iVar2 = FUN_005702b0("WHEEL_FL");
      if ((((iVar2 == 0) || (iVar2 = FUN_005702b0("WHEEL_FR"), iVar2 == 0)) ||
          (iVar2 = FUN_005702b0("WHEEL_RL"), iVar2 == 0)) ||
         (iVar2 = FUN_005702b0("WHEEL_RR"), iVar2 == 0)) {
        FUN_00418398();
        return;
      }
      *param_1 = 2;
      iVar2 = 0;
      _Str2 = s_CHASS_0077b9a8;
      do {
        iVar3 = __stricmp(pcVar4,_Str2);
        if (iVar3 == 0) goto LAB_0040fb19;
        _Str2 = _Str2 + 0x20;
        iVar2 = iVar2 + 1;
      } while ((int)_Str2 < 0x77bf88);
      iVar2 = 0;
LAB_0040fb19:
      param_1[4] = iVar2;
      return;
    }
    FUN_004320d2();
    FUN_005b8e00((int)local_10);
    FUN_004181f5();
    FUN_0042a282((int)local_10);
    pcVar1 = *(code **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x810);
  }
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return;
}

