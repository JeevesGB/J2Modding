// FUN_00574bd0 at 00574bd0

void FUN_00574bd0(void)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  int aiStack_14 [2];
  uint local_c;
  
  iVar5 = 0;
  bVar7 = DAT_007a0b9c != 0;
  if (bVar7) {
    EnterCriticalSection(DAT_007abfa0);
  }
  local_c = (uint)bVar7;
  if (DAT_007a0bdc != 0) {
    DAT_007a0bdc = 0;
    puVar2 = FUN_00573720();
    puVar6 = &DAT_007ac49c;
    do {
      if (((iVar5 != 2) && (piVar1 = *(int **)(puVar2 + iVar5 * 4), piVar1 != (int *)0x0)) &&
         (piVar1 != *(int **)(puVar2 + 4))) {
        uVar3 = (**(code **)(*piVar1 + 0x18))();
        puVar6[-1] = uVar3;
        uVar3 = (**(code **)(*piVar1 + 0x1c))();
        puVar6[2] = uVar3;
        uVar3 = (**(code **)(*piVar1 + 0x20))();
        *puVar6 = uVar3;
        iVar4 = (**(code **)(*piVar1 + 0x24))();
        puVar6[1] = iVar4;
        if (iVar4 == -1) {
          FUN_00574e80(aiStack_14);
          FUN_0057b6a0(&DAT_0072f1c8,iVar5);
          if (aiStack_14[0] != 0) {
            InterlockedDecrement((LONG *)(aiStack_14[0] + 4));
            aiStack_14[0] = 0;
          }
        }
        uVar3 = (**(code **)(*piVar1 + 0x28))();
        puVar6[3] = uVar3;
        uVar3 = (**(code **)(*piVar1 + 0x2c))();
        puVar6[4] = uVar3;
      }
      puVar6 = puVar6 + 6;
      iVar5 = iVar5 + 1;
    } while ((int)puVar6 < 0x7ac694);
  }
  if (local_c != 0) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return;
}

