// FUN_0056ff50 at 0056ff50

void __thiscall FUN_0056ff50(void *this,int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *local_14;
  void *local_10;
  int local_c;
  
  local_10 = this;
  do {
    if (param_1 == 0) {
      return;
    }
    FUN_0056ff50(local_10,*(int *)(param_1 + 0xc));
    local_c = *(int *)(param_1 + 8);
    if (DAT_007a0b9c == 0) {
      bVar2 = false;
LAB_0056ffb3:
      bVar1 = false;
    }
    else {
      EnterCriticalSection(DAT_007abfa0);
      bVar2 = true;
      if (DAT_007a0b9c == 0) goto LAB_0056ffb3;
      EnterCriticalSection(DAT_007abfa0);
      bVar1 = true;
    }
    puVar3 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar3,(int *)&local_14,param_1);
    if (bVar1) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*local_14 + 0x30))(param_1);
    local_14 = (int *)0x0;
    FUN_00574ba0();
    param_1 = local_c;
    if (bVar2) {
      LeaveCriticalSection(DAT_007abfa0);
      param_1 = local_c;
    }
  } while( true );
}

