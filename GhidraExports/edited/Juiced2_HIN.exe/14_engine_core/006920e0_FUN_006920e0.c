// FUN_006920e0 at 006920e0

void FUN_006920e0(void)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  int *local_c;
  undefined4 *local_8;
  int local_4;
  
  puVar2 = (undefined4 *)(in_EAX + 0x58);
  local_4 = 1;
  do {
    iVar1 = puVar2[-0xb];
    puVar2 = puVar2 + -0xb;
    if (iVar1 != 0) {
      bVar3 = DAT_007a0b9c != 0;
      local_8 = puVar2;
      if (bVar3) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar1 == 0) {
        if (bVar3) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      else {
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
        puVar2 = local_8;
        if (bVar3) {
          LeaveCriticalSection(DAT_007abfa0);
          puVar2 = local_8;
        }
      }
      *puVar2 = 0;
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  return;
}

