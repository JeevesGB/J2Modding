// FUN_0060a2c0 at 0060a2c0

void FUN_0060a2c0(undefined4 *param_1)

{
  char *pcVar1;
  char cVar2;
  int in_EAX;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *extraout_ECX;
  bool bVar7;
  bool bVar8;
  int *piStack_8;
  char *local_4;
  
  pcVar3 = *(char **)(in_EAX + 0x34);
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  piVar4 = FUN_00571db0();
  local_4 = (char *)FUN_0056e300(pcVar3 + (1 - (int)pcVar1),0x10,0,0,piVar4);
  pcVar1 = *(char **)(in_EAX + 0x34);
  pcVar3 = pcVar1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  _memcpy(local_4,pcVar1,(size_t)(pcVar3 + (1 - (int)(pcVar1 + 1))));
  FUN_0060acc0();
  do {
    piVar4 = *(int **)(in_EAX + 8);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      *(undefined4 *)(in_EAX + 8) = 0;
    }
    if (*(int *)(in_EAX + 0x24) != 0) {
      FUN_00608930(*(int *)(in_EAX + 0x24));
      *(undefined4 *)(in_EAX + 0x24) = 0;
    }
    if (*(int *)(in_EAX + 0x28) != 0) {
      FUN_00608a40(*(int *)(in_EAX + 0x28));
      *(undefined4 *)(in_EAX + 0x28) = 0;
    }
    iVar6 = *(int *)(in_EAX + 0x34);
    if (iVar6 != 0) {
      bVar7 = DAT_007a0b9c != 0;
      if (bVar7) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar6 != 0) {
        bVar8 = DAT_007a0b9c != 0;
        if (bVar8) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar5 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar5,(int *)&piStack_8,iVar6);
        if (bVar8) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*piStack_8 + 0x30))(iVar6);
        piStack_8 = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar7) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      *(undefined4 *)(in_EAX + 0x34) = 0;
    }
    iVar6 = FUN_0060a470(in_EAX,param_1,local_4);
    if (iVar6 == 0) {
      FUN_004320d2();
    }
    FUN_00639880();
    FUN_00639fb0(extraout_ECX);
    iVar6 = FUN_00608110();
  } while ((iVar6 == 0) || (*(int *)(in_EAX + 8) == 0));
  FUN_0056e3b0((int)local_4);
  return;
}

