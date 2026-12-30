// FUN_0096801b at 0096801b

undefined4 FUN_0096801b(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  puVar1 = (undefined4 *)FUN_00967702(param_1);
  *param_2 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8030001b;
  }
  else {
    (**(code **)*puVar1)(puVar1);
    uVar2 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  return uVar2;
}

