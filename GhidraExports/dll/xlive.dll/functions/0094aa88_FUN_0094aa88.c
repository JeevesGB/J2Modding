// FUN_0094aa88 at 0094aa88

undefined4 __fastcall FUN_0094aa88(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1 + 2;
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x48))(piVar2);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63d0);
    FUN_0094a99c(piVar1,param_1 + 3);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63d0);
    *piVar1 = 0;
    param_1[3] = 0;
    FUN_0094a4af(*param_1,0xaabbccdd);
  }
  return 0;
}

