// FUN_0091a9ec at 0091a9ec

undefined4 FUN_0091a9ec(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
    uVar1 = FUN_00919ed8();
    *param_2 = uVar1;
    uVar1 = FUN_0091fd5f();
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
    uVar1 = 0;
  }
  return uVar1;
}

