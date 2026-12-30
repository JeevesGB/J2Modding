// FUN_009bbea8 at 009bbea8

void __thiscall FUN_009bbea8(int param_1,char *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  char *pcVar4;
  char local_14 [16];
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)local_14;
  puVar2 = (undefined4 *)(param_1 + *(int *)(param_1 + 0x40) * 4);
  if (*(int *)(param_1 + *(int *)(param_1 + 0x40) * 4) == 2) {
    *puVar2 = 3;
    pcVar4 = param_2;
    do {
      cVar3 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\0');
    sprintf_s(local_14,0x10,"%d:",(int)pcVar4 - (int)(param_2 + 1));
    cVar3 = FUN_009bbbd0(local_14);
    if (cVar3 != '\0') {
      FUN_009bbbd0(param_2);
      FUN_0045228a();
      return;
    }
  }
  else {
    piVar1 = (int *)(param_1 + 0x44);
    *puVar2 = 4;
    if (*piVar1 != 0) {
      if (*(int *)(param_1 + 0x48) == 0) {
        if (*(code **)(param_1 + 0x50) == (code *)0x0) goto LAB_009bbef9;
        cVar3 = (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x4c),piVar1,param_1 + 0x48)
        ;
        if (cVar3 == '\0') goto LAB_009bbef9;
      }
      *(undefined1 *)*piVar1 = 0;
    }
  }
LAB_009bbef9:
  FUN_0045228a();
  return;
}

