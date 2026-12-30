// FUN_008f31fd at 008f31fd

void FUN_008f31fd(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  HANDLE hEvent;
  
  if (param_2 != (undefined4 *)0x0) {
    if (*(undefined4 **)(param_1 + 0x44) == param_2) {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    else if (*(undefined4 **)(param_1 + 0x34) == param_2) {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    hEvent = (HANDLE)*param_2;
    if (param_4 == 0) {
      *(undefined4 *)param_2[1] = param_3;
      if (hEvent != (HANDLE)0x0) {
        SetEvent(hEvent);
      }
    }
    FUN_008caa29(param_2);
  }
  return;
}

