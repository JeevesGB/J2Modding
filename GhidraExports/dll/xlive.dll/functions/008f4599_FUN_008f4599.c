// FUN_008f4599 at 008f4599

undefined4 __thiscall FUN_008f4599(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = FUN_008f21d7(param_2,param_3);
    if (iVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      FUN_008f0cd4(param_1);
      FUN_008f31fd(iVar2,*(undefined4 *)(iVar2 + 0x34),0x80072777,0);
      FUN_008f31fd(iVar2,*(undefined4 *)(iVar2 + 0x44),0x80072777,0);
      FUN_008f15a5();
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x10));
      uVar1 = 0;
    }
  }
  return uVar1;
}

