// FUN_006923a0 at 006923a0

void FUN_006923a0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int *local_8;
  int local_4;
  
  if (*param_1 != 0) {
    iVar1 = (param_1[1] - *param_1) / 0xec;
    if (iVar1 != 0) {
      iVar3 = 0;
      local_4 = iVar1;
      do {
        iVar1 = *param_1;
        FUN_0066d080((int *)(iVar1 + iVar3 + 0xdc));
        iVar1 = *(int *)(iVar1 + iVar3 + 0xcc);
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
        iVar3 = iVar3 + 0xec;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

