// FUN_008d337c at 008d337c

undefined4 * __fastcall FUN_008d337c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  *param_1 = 0;
  puVar2 = param_1 + 7;
  iVar1 = 4;
  do {
    FUN_008d2631(puVar2);
    puVar2 = puVar2 + 0xb51;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_1;
}

