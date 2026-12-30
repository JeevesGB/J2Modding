// FUN_00608930 at 00608930

int __fastcall FUN_00608930(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int *local_10;
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  iVar3 = param_1 + -4;
  local_8 = *(int *)(param_1 + -4) + -1;
  local_4 = iVar3;
  if (-1 < local_8) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + -4) * 0x34 + param_1 + 0x30);
    do {
      iVar1 = puVar2[-0xd];
      puVar2 = puVar2 + -0xd;
      local_c = puVar2;
      if (iVar1 != 0) {
        bVar4 = DAT_007a0b9c != 0;
        if (bVar4) {
          EnterCriticalSection(DAT_007abfa0);
        }
        if (iVar1 == 0) {
          if (bVar4) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        else {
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
          puVar2 = local_c;
          if (bVar4) {
            LeaveCriticalSection(DAT_007abfa0);
            puVar2 = local_c;
          }
        }
        *puVar2 = 0;
        iVar3 = local_4;
      }
      local_8 = local_8 + -1;
    } while (-1 < local_8);
  }
  FUN_0056e3b0(iVar3);
  return iVar3;
}

