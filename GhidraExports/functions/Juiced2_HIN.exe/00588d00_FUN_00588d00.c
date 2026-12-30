// FUN_00588d00 at 00588d00

int * FUN_00588d00(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  int *local_8;
  int *local_4;
  
  local_4 = (int *)(*(int *)(param_1 + 4) + (((int)param_3 - (int)param_2) / 0x220) * -0x220);
  piVar6 = param_3;
  if (param_2 != param_3) {
    piVar5 = param_2 + 0x40;
    do {
      if (*piVar5 != 0) {
        iVar4 = (piVar5[1] - *piVar5) / 0x4c;
        if (iVar4 != 0) {
          iVar2 = 0;
          do {
            *(undefined ***)(iVar2 + 4 + *piVar5) = jet::Network::User::vftable;
            iVar2 = iVar2 + 0x4c;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        bVar7 = DAT_007a0b9c != 0;
        iVar4 = *piVar5;
        if (bVar7) {
          EnterCriticalSection(DAT_007abfa0);
        }
        if (iVar4 == 0) {
          if (bVar7) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        else {
          bVar8 = DAT_007a0b9c != 0;
          if (bVar8) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar3 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar3,(int *)&local_8,iVar4);
          if (bVar8) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*local_8 + 0x30))(iVar4);
          local_8 = (int *)0x0;
          FUN_00574ba0();
          piVar6 = param_3;
          if (bVar7) {
            LeaveCriticalSection(DAT_007abfa0);
            piVar6 = param_3;
          }
        }
      }
      piVar1 = piVar5 + 0x48;
      piVar5 = piVar5 + 0x88;
    } while (piVar1 != piVar6);
  }
  if (piVar6 != *(int **)(param_1 + 4)) {
    piVar5 = param_2;
    piVar6 = piVar6 + 0x40;
    do {
      local_8 = piVar5 + 0x88;
      if (piVar5 != (int *)0x0) {
        FUN_00587720((undefined2 *)piVar5,(undefined2 *)(piVar6 + -0x40));
      }
      if (*piVar6 != 0) {
        iVar4 = (piVar6[1] - *piVar6) / 0x4c;
        if (iVar4 != 0) {
          iVar2 = 0;
          do {
            *(undefined ***)(iVar2 + 4 + *piVar6) = jet::Network::User::vftable;
            iVar2 = iVar2 + 0x4c;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        bVar7 = DAT_007a0b9c != 0;
        iVar4 = *piVar6;
        if (bVar7) {
          EnterCriticalSection(DAT_007abfa0);
        }
        if (iVar4 != 0) {
          bVar8 = DAT_007a0b9c != 0;
          if (bVar8) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar3 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar3,(int *)&param_3,iVar4);
          if (bVar8) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*param_3 + 0x30))(iVar4);
          param_3 = (int *)0x0;
          FUN_00574ba0();
        }
        if (bVar7) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      piVar1 = piVar6 + 0x48;
      piVar5 = local_8;
      piVar6 = piVar6 + 0x88;
    } while (piVar1 != *(int **)(param_1 + 4));
  }
  *(int **)(param_1 + 4) = local_4;
  if (param_2 < local_4) {
    local_4 = param_2;
  }
  return local_4;
}

