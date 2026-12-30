// FUN_0056e3b0 at 0056e3b0

void __fastcall FUN_0056e3b0(int param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (param_1 != 0) {
    puVar1 = (undefined4 *)FUN_00571f10(param_1);
    (**(code **)(*(int *)*puVar1 + 0x30))(param_1);
    FUN_00574ba0();
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return;
}

