// FUN_005928b0 at 005928b0

void FUN_005928b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int *local_c;
  int local_8;
  int local_4;
  
  if (*param_1 != 0) {
    iVar4 = (param_1[1] - *param_1) / 0x220;
    if (iVar4 != 0) {
      local_8 = 0;
      local_4 = iVar4;
      do {
        piVar1 = (int *)(local_8 + 0x100 + *param_1);
        if (*piVar1 != 0) {
          iVar4 = (piVar1[1] - *piVar1) / 0x4c;
          if (iVar4 != 0) {
            iVar2 = 0;
            do {
              *(undefined ***)(*piVar1 + 4 + iVar2) = jet::Network::User::vftable;
              iVar2 = iVar2 + 0x4c;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          bVar5 = DAT_007a0b9c != 0;
          iVar4 = *piVar1;
          if (bVar5) {
            EnterCriticalSection(DAT_007abfa0);
          }
          if (iVar4 != 0) {
            bVar6 = DAT_007a0b9c != 0;
            if (bVar6) {
              EnterCriticalSection(DAT_007abfa0);
            }
            puVar3 = FUN_0057c460();
            FUN_00571cb0((void *)*puVar3,(int *)&local_c,iVar4);
            if (bVar6) {
              LeaveCriticalSection(DAT_007abfa0);
            }
            (**(code **)(*local_c + 0x30))(iVar4);
            local_c = (int *)0x0;
            FUN_00574ba0();
          }
          if (bVar5) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        local_8 = local_8 + 0x220;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

