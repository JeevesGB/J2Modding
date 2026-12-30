// FUN_0053dd50 at 0053dd50

void __fastcall FUN_0053dd50(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  int *local_10;
  int local_c;
  
  piVar3 = *(int **)(param_1 + 0x7c);
  local_c = param_1;
  if (piVar3 != *(int **)(param_1 + 0x80)) {
    do {
      bVar4 = DAT_007a0b9c != 0;
      iVar1 = *piVar3;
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
        param_1 = local_c;
        if (bVar4) {
          LeaveCriticalSection(DAT_007abfa0);
          param_1 = local_c;
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x80));
  }
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x7c);
  return;
}

