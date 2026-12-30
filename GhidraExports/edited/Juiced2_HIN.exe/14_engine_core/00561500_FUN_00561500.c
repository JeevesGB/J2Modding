// FUN_00561500 at 00561500

int FUN_00561500(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  int *local_c;
  int local_8;
  int local_4;
  
  local_4 = param_1 + 0x20;
  local_8 = 1;
  do {
    iVar1 = *(int *)(local_4 + -0x10);
    local_4 = local_4 + -0x10;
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
  return param_1;
}

