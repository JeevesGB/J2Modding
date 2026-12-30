// FUN_0063dbb0 at 0063dbb0

void __fastcall FUN_0063dbb0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  int *local_8;
  int *local_4;
  
  *param_1 = CJETText::vftable;
  local_4 = DAT_007b5a78;
  piVar3 = DAT_007b5a74;
  if (DAT_007b5a74 == DAT_007b5a78) {
    DAT_007b5a78 = DAT_007b5a74;
    return;
  }
  do {
    bVar4 = DAT_007a0b9c != 0;
    iVar1 = *piVar3;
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
    piVar3 = piVar3 + 1;
  } while (piVar3 != local_4);
  DAT_007b5a78 = DAT_007b5a74;
  return;
}

