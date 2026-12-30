// FUN_0053cf05 at 0053cf05

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0053cf05(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0x1510f0) {
    InterlockedIncrement(&DAT_00a6f068);
    iVar1 = FUN_0053b7a2(DAT_00a6f078,DAT_00a6f07c);
    if (iVar1 != 0) {
      _DAT_00a6f070 = _DAT_00a6f070 & 0xfffffffd;
    }
    uVar2 = FUN_0053bee4(1);
    FUN_005493af(0x8000000e,10,uVar2);
    InterlockedDecrement(&DAT_00a6f068);
    uVar2 = FUN_0053bee4(1);
    FUN_005091af(10,uVar2);
  }
  return;
}

