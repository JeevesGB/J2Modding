// FUN_005cd6a0 at 005cd6a0

void FUN_005cd6a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  
  piVar3 = param_1;
  iVar2 = param_1[1];
  while (iVar2 != 0) {
    iVar2 = *(int *)(*piVar3 + 8);
    if (iVar2 != *piVar3) {
      bVar7 = DAT_007a0b9c != 0;
      iVar2 = *(int *)(iVar2 + 0x10);
      if (bVar7) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar2 == 0) {
        if (bVar7) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      else {
        bVar8 = DAT_007a0b9c != 0;
        if (bVar8) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar4 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar4,(int *)&param_1,iVar2);
        if (bVar8) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*param_1 + 0x30))(iVar2);
        param_1 = (int *)0x0;
        FUN_00574ba0();
        if (bVar7) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      iVar2 = *piVar3;
      pcVar5 = FUN_0042b375((undefined4 *)(iVar2 + 4),(undefined4 *)(iVar2 + 8),
                            (undefined4 *)(iVar2 + 0xc));
      iVar2 = *(int *)(pcVar5 + 0x14);
      if (iVar2 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
        uVar6 = InterlockedDecrement(piVar1 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
        pcVar5[0x14] = '\0';
        pcVar5[0x15] = '\0';
        pcVar5[0x16] = '\0';
        pcVar5[0x17] = '\0';
      }
      if (pcVar5 != (char *)0x0) {
        FUN_0056e3b0((int)pcVar5);
      }
      piVar3[1] = piVar3[1] + -1;
    }
    iVar2 = piVar3[1];
  }
  if (*piVar3 != 0) {
    FUN_0056e3b0(*piVar3);
  }
  return;
}

