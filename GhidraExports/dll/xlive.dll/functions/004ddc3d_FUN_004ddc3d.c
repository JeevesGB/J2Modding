// FUN_004ddc3d at 004ddc3d

undefined4 * __thiscall FUN_004ddc3d(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  uVar2 = FUN_004ddbbf(param_3);
  if ((int)uVar2 == 1) {
    puVar1 = *(undefined4 **)(*param_1 + (int)((ulonglong)uVar2 >> 0x20) * 4);
  }
  else {
    puVar1 = &DAT_004522cc;
  }
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  param_2[3] = puVar1[3];
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  return param_2;
}

