// FUN_0057af60 at 0057af60

int __thiscall FUN_0057af60(void *this,char *param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  bool bVar9;
  undefined1 local_51;
  void *local_50 [2];
  uint local_48 [2];
  uint local_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  uint uStack_28;
  uint local_24;
  undefined8 local_20;
  undefined8 local_18;
  longlong local_10;
  
  bVar9 = DAT_007a0b9c != 0;
  local_50[0] = this;
  if (bVar9) {
    EnterCriticalSection(DAT_007abfa0);
  }
  local_40 = (uint)bVar9;
  piVar8 = (int *)((int)this + 8);
  iVar3 = FUN_0059cea0(piVar8,&param_1);
  if (iVar3 == *piVar8) {
    FUN_0057b5b0();
    FUN_0057b4f0(&local_51,"CodeZoneMgr");
    pcVar7 = param_1;
    pcVar1 = param_1 + 1;
    pcVar4 = param_1;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    piVar5 = FUN_00571db0();
    local_48[0] = FUN_0056e300(pcVar4 + (1 - (int)pcVar1),0x10,0,0,piVar5);
    iVar3 = local_48[0] - (int)pcVar7;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar3] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    uStack_38 = param_2;
    iVar3 = *(int *)((int)local_50[0] + 0x18) - *(int *)((int)local_50[0] + 0x14) >> 2;
    local_20 = CONCAT44(param_2,iVar3);
    local_34 = 0;
    uStack_30 = 0xffffffff;
    local_18 = 0xffffffff00000000;
    local_2c = 0;
    local_10 = (ulonglong)local_48[0] << 0x20;
    local_3c = iVar3;
    uStack_28 = local_48[0];
    local_24 = local_48[0];
    FUN_0057b910(piVar8,(int *)local_50,&local_24);
    iVar6 = FUN_0059cea0(piVar8,local_48);
    local_48[0] = iVar6 + 0x14;
    FUN_005357a0(local_48);
    FUN_0057b550();
    FUN_0057b550();
    if (local_40 != 0) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x14);
    if (local_40 != 0) {
      LeaveCriticalSection(DAT_007abfa0);
      return iVar3;
    }
  }
  return iVar3;
}

