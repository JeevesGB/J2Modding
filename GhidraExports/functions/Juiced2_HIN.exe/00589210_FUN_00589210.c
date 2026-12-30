// FUN_00589210 at 00589210

int * FUN_00589210(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  
  piVar6 = param_3;
  piVar3 = (int *)(*(int *)(param_1 + 4) + (((int)param_3 - (int)param_2) / 0x58) * -0x58);
  if (param_2 != param_3) {
    piVar4 = param_2 + 7;
    do {
      iVar2 = *piVar4;
      if (iVar2 != 0) {
        bVar7 = DAT_007a0b9c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_007abfa0);
        }
        if (iVar2 != 0) {
          bVar8 = DAT_007a0b9c != 0;
          if (bVar8) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar5 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar5,(int *)&param_3,iVar2);
          if (bVar8) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*param_3 + 0x30))(iVar2);
          param_3 = (int *)0x0;
          FUN_00574ba0();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      piVar1 = piVar4 + 0xf;
      piVar4 = piVar4 + 0x16;
    } while (piVar1 != piVar6);
  }
  piVar4 = param_2;
  if (piVar6 != *(int **)(param_1 + 4)) {
    do {
      if (piVar4 != (int *)0x0) {
        FUN_00587810(piVar6);
      }
      iVar2 = piVar6[7];
      if (iVar2 != 0) {
        bVar7 = DAT_007a0b9c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_007abfa0);
        }
        if (iVar2 != 0) {
          bVar8 = DAT_007a0b9c != 0;
          if (bVar8) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar5 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar5,(int *)&param_3,iVar2);
          if (bVar8) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*param_3 + 0x30))(iVar2);
          param_3 = (int *)0x0;
          FUN_00574ba0();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      piVar6 = piVar6 + 0x16;
      piVar4 = piVar4 + 0x16;
    } while (piVar6 != *(int **)(param_1 + 4));
  }
  *(int **)(param_1 + 4) = piVar3;
  if (param_2 < piVar3) {
    piVar3 = param_2;
  }
  return piVar3;
}

