// FUN_009b17ed at 009b17ed

undefined4 __thiscall FUN_009b17ed(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  piVar1 = (int *)(param_2 + 0x58);
  if ((int *)*piVar1 != piVar1) {
    FUN_009ad434(piVar1);
    uVar2 = FUN_009b4247();
    *param_3 = uVar2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  return 0;
}

