// FUN_0057b0e0 at 0057b0e0

int FUN_0057b0e0(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  bool bVar8;
  int local_3c [2];
  int local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  char *pcStack_20;
  char *local_1c;
  undefined8 local_18;
  undefined8 local_10;
  longlong local_8;
  
  pcVar6 = param_2;
  bVar8 = DAT_007a0b9c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_007abfa0);
  }
  piVar7 = (int *)(param_1 + 8);
  iVar2 = FUN_0059cea0(piVar7,&param_2);
  if (iVar2 == *piVar7) {
    pcVar3 = pcVar6;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    piVar4 = FUN_00571db0();
    param_2 = (char *)FUN_0056e300(pcVar3 + (1 - (int)(pcVar6 + 1)),0x10,0,0,piVar4);
    iVar2 = (int)param_2 - (int)pcVar6;
    do {
      cVar1 = *pcVar6;
      pcVar6[iVar2] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar2 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2;
    uStack_30 = param_3;
    local_18 = CONCAT44(param_3,iVar2);
    uStack_28 = 0xffffffff;
    local_2c = 0;
    local_10 = 0xffffffff00000000;
    local_24 = 0;
    local_8 = ZEXT48(param_2) << 0x20;
    local_34 = iVar2;
    pcStack_20 = param_2;
    local_1c = param_2;
    FUN_0057b910(piVar7,local_3c,&local_1c);
    iVar5 = FUN_0059cea0(piVar7,&param_2);
    param_2 = (char *)(iVar5 + 0x14);
    FUN_005357a0(&param_2);
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x14);
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
      return iVar2;
    }
  }
  return iVar2;
}

