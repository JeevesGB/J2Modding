// FUN_00535af0 at 00535af0

void FUN_00535af0(void)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  int *local_c;
  int local_8;
  int *local_4;
  
  FUN_00535010((int *)(in_EAX + 0x80));
  local_8 = 4;
  local_4 = (int *)(in_EAX + 0x88);
  do {
    local_4 = local_4 + -6;
    iVar1 = *local_4;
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
  return;
}

