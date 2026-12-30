// FUN_0057b720 at 0057b720

void FUN_0057b720(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  int *local_c;
  int local_8;
  int *local_4;
  
  if (param_1[0xa2] != 0) {
    FUN_0056e3b0(param_1[0xa2]);
  }
  local_8 = 0x1f;
  local_4 = param_1 + 0xa2;
  do {
    iVar1 = local_4[-5];
    local_4 = local_4 + -5;
    if (iVar1 != 0) {
      bVar3 = DAT_007a0b9c != 0;
      if (bVar3) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar1 != 0) {
        bVar4 = DAT_007a0b9c != 0;
        if (bVar4) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar2 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar2,(int *)&local_c,iVar1);
        if (bVar4) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_c + 0x30))(iVar1);
        local_c = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar3) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  DeleteCriticalSection((LPCRITICAL_SECTION)*param_1);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(*param_1 + 4) = 0;
  }
  if (*param_1 != 0) {
    FUN_0056e3b0(*param_1);
  }
  return;
}

