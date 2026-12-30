// FUN_008d25ef at 008d25ef

undefined4 * __fastcall FUN_008d25ef(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 2;
  iVar1 = 4;
  do {
    FUN_008dab7d(puVar2);
    puVar2 = puVar2 + 0x266;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x99a] = 0;
  param_1[0x99b] = 0;
  param_1[0x99c] = 0;
  param_1[0x99d] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x99e));
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}

