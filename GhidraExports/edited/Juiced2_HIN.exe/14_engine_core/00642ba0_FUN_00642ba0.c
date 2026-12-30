// FUN_00642ba0 at 00642ba0

void __fastcall FUN_00642ba0(int param_1)

{
  int *piVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_00642e10();
    if (*(int *)(param_1 + 0x34) != 0) {
      bVar2 = DAT_007a0b9c != 0;
      if (bVar2) {
        EnterCriticalSection(DAT_007b5ae8);
      }
      if (*(int *)(*(int *)(param_1 + 0x2c) + 8) != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x2c) + 8) + 0xc);
        *piVar1 = *piVar1 + -1;
      }
      *(undefined4 *)(param_1 + 0x34) = 0;
      if (bVar2) {
        LeaveCriticalSection(DAT_007b5ae8);
      }
    }
    bVar2 = DAT_007a0b9c != 0;
    if (bVar2) {
      EnterCriticalSection(DAT_007b5ae8);
    }
    FUN_005ccf90((int *)(param_1 + 0x2c));
    if (bVar2) {
      LeaveCriticalSection(DAT_007b5ae8);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (*(int *)(param_1 + 0x84) != 0) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      FUN_0056cd30();
    }
    FUN_0059f710();
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}

