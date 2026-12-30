// FUN_008e92df at 008e92df

void __thiscall FUN_008e92df(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  HANDLE hEvent;
  
  piVar1 = (int *)(param_1 + 0xe4);
  *(undefined4 *)(*piVar1 + 4) = param_3;
  *(undefined4 *)*piVar1 = param_2;
  if ((*(int *)*piVar1 != 0x3e5) && (hEvent = (HANDLE)((int *)*piVar1)[3], hEvent != (HANDLE)0x0)) {
    SetEvent(hEvent);
  }
  return;
}

