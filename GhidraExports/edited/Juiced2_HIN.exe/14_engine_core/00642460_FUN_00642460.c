// FUN_00642460 at 00642460

undefined4 __fastcall FUN_00642460(int param_1)

{
  int iVar1;
  bool bVar2;
  char acStack_110 [8];
  undefined1 local_108 [260];
  
  (**(code **)(*(int *)(param_1 + -0x98) + 0x24))(local_108,0x100);
  __strupr(acStack_110);
  bVar2 = DAT_007a0b9c != 0;
  if (bVar2) {
    EnterCriticalSection(DAT_007b5ae8);
  }
  iVar1 = FUN_005cf450((undefined4 *)&stack0xfffffeec);
  if (iVar1 != DAT_007b5aec) {
    FUN_0056e3b0(*(int *)(iVar1 + 0x10));
    FUN_00643c30();
  }
  if (bVar2) {
    LeaveCriticalSection(DAT_007b5ae8);
  }
  return 0;
}

