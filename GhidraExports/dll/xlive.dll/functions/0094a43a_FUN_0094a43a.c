// FUN_0094a43a at 0094a43a

undefined4 FUN_0094a43a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab7b9c);
  puVar1 = (undefined4 *)FUN_0094a414(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00936e15(0x18);
    if (puVar1 == (undefined4 *)0x0) {
      uVar3 = 0x8007000e;
      goto LAB_0094a472;
    }
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[5] = DAT_00ab7bb4;
    DAT_00ab7bb4 = puVar1;
  }
  puVar1[4] = 0;
  DVar2 = GetTickCount();
  puVar1[3] = DVar2;
  puVar1[2] = param_3;
  uVar3 = 0;
LAB_0094a472:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab7b9c);
  return uVar3;
}

