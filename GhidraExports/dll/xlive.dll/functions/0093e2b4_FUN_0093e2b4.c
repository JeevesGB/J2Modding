// FUN_0093e2b4 at 0093e2b4

undefined4 FUN_0093e2b4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    FUN_0094a3dd(*param_1);
    FUN_0096bc58(*param_1);
    iVar1 = param_1[6];
    (**(code **)(iVar1 + 0x18))(param_1[8]);
    uVar2 = 0;
    if (param_1[1] != 0) {
      uVar2 = FUN_0093e2b4(param_1[1]);
    }
    InterlockedDecrement((LONG *)(iVar1 + 0x34));
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63e8);
    FUN_009121dd(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63e8);
  }
  return uVar2;
}

