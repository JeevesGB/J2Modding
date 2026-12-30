// FUN_004c5e2a at 004c5e2a

undefined4 __fastcall FUN_004c5e2a(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_004010a1();
  if (DAT_007a9548 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
    }
    uVar1 = 0xffffffff;
  }
  else {
    if ((*(int *)(DAT_007a9548 + 0x698) - *(int *)(DAT_007a9548 + 0x694)) / 0x4c == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = CONCAT22(**(undefined2 **)(DAT_007a9548 + 0x694),*(undefined2 *)(DAT_007a9548 + 0x38))
      ;
    }
    if (param_1 != (undefined4 *)0x0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
    }
  }
  return uVar1;
}

