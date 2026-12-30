// FUN_00642200 at 00642200

undefined4 __thiscall FUN_00642200(void *this,char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  bool bVar9;
  char local_108 [260];
  
  iVar8 = -(int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)(local_108 + iVar8)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  __strlwr(local_108);
  pcVar2 = *(char **)((int)this + 0x14);
  pcVar6 = pcVar2 + 1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar3 = local_108;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  bVar9 = DAT_007a0b9c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar4 = FUN_0057c460();
  if (bVar9) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  pcVar3 = (char *)FUN_0056e300(pcVar2 + (int)(pcVar3 + ((2 - (int)(local_108 + 1)) - (int)pcVar6)),
                                0x10,0,0,puVar4);
  pcVar6 = *(char **)((int)this + 0x14);
  pcVar2 = pcVar3;
  do {
    cVar1 = *pcVar6;
    *pcVar2 = cVar1;
    pcVar6 = pcVar6 + 1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar6 = *(char **)((int)this + 0x14);
  pcVar2 = pcVar6;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (pcVar2 == pcVar6 + 1) {
    pcVar6 = local_108;
    iVar8 = (int)pcVar3 - (int)pcVar6;
    do {
      cVar1 = *pcVar6;
      pcVar6[iVar8] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
  }
  else {
    pcVar2 = pcVar6 + 1;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    pcVar3[(int)pcVar6 - (int)pcVar2] = '\\';
    pcVar2 = *(char **)((int)this + 0x14);
    pcVar6 = pcVar2 + 1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar7 = local_108;
    iVar8 = (1 - (int)pcVar6) - (int)pcVar7;
    do {
      cVar1 = *pcVar7;
      pcVar7[(int)(pcVar3 + (int)(pcVar2 + iVar8))] = cVar1;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
  }
  uVar5 = (**(code **)(**(int **)((int)this + 0x10) + 0x20))(pcVar3);
  FUN_0056e3b0((int)pcVar3);
  return uVar5;
}

