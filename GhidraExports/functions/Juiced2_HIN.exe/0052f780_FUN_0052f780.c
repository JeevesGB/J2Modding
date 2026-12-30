// FUN_0052f780 at 0052f780

void FUN_0052f780(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  int local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  int local_4;
  
  if (*param_1 != 0) {
    iVar1 = (param_1[1] - *param_1) / 0x68;
    if (iVar1 != 0) {
      local_18 = 0;
      local_4 = iVar1;
      do {
        piVar3 = (int *)(*param_1 + local_18);
        iVar1 = piVar3[0xc];
        if (iVar1 != 0) {
          bVar4 = DAT_007a0b9c != 0;
          if (bVar4) {
            EnterCriticalSection(DAT_007abfa0);
          }
          if (iVar1 != 0) {
            bVar5 = DAT_007a0b9c != 0;
            if (bVar5) {
              EnterCriticalSection(DAT_007abfa0);
            }
            puVar2 = FUN_0057c460();
            FUN_00571cb0((void *)*puVar2,(int *)&local_14,iVar1);
            if (bVar5) {
              LeaveCriticalSection(DAT_007abfa0);
            }
            (**(code **)(*local_14 + 0x30))(iVar1);
            local_14 = (int *)0x0;
            FUN_00574ba0();
          }
          if (bVar4) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        iVar1 = piVar3[8];
        if (iVar1 != 0) {
          bVar4 = DAT_007a0b9c != 0;
          if (bVar4) {
            EnterCriticalSection(DAT_007abfa0);
          }
          if (iVar1 != 0) {
            bVar5 = DAT_007a0b9c != 0;
            if (bVar5) {
              EnterCriticalSection(DAT_007abfa0);
            }
            puVar2 = FUN_0057c460();
            FUN_00571cb0((void *)*puVar2,(int *)&local_10,iVar1);
            if (bVar5) {
              LeaveCriticalSection(DAT_007abfa0);
            }
            (**(code **)(*local_10 + 0x30))(iVar1);
            local_10 = (int *)0x0;
            FUN_00574ba0();
          }
          if (bVar4) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        iVar1 = piVar3[4];
        if (iVar1 != 0) {
          bVar4 = DAT_007a0b9c != 0;
          if (bVar4) {
            EnterCriticalSection(DAT_007abfa0);
          }
          if (iVar1 != 0) {
            bVar5 = DAT_007a0b9c != 0;
            if (bVar5) {
              EnterCriticalSection(DAT_007abfa0);
            }
            puVar2 = FUN_0057c460();
            FUN_00571cb0((void *)*puVar2,(int *)&local_c,iVar1);
            if (bVar5) {
              LeaveCriticalSection(DAT_007abfa0);
            }
            (**(code **)(*local_c + 0x30))(iVar1);
            local_c = (int *)0x0;
            FUN_00574ba0();
          }
          if (bVar4) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        iVar1 = *piVar3;
        if (iVar1 != 0) {
          bVar4 = DAT_007a0b9c != 0;
          if (bVar4) {
            EnterCriticalSection(DAT_007abfa0);
          }
          if (iVar1 != 0) {
            bVar5 = DAT_007a0b9c != 0;
            if (bVar5) {
              EnterCriticalSection(DAT_007abfa0);
            }
            puVar2 = FUN_0057c460();
            FUN_00571cb0((void *)*puVar2,(int *)&local_8,iVar1);
            if (bVar5) {
              LeaveCriticalSection(DAT_007abfa0);
            }
            (**(code **)(*local_8 + 0x30))(iVar1);
            local_8 = (int *)0x0;
            FUN_00574ba0();
          }
          if (bVar4) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        local_18 = local_18 + 0x68;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

