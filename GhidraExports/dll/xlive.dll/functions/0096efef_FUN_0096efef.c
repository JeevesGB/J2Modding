// FUN_0096efef at 0096efef

undefined4 FUN_0096efef(int param_1,undefined4 *param_2)

{
  HANDLE hEvent;
  undefined4 uVar1;
  
  uVar1 = 0x80004005;
  if ((param_2 != (undefined4 *)0x0) && (param_2[4] == param_1)) {
    *param_2 = 0;
    hEvent = (HANDLE)param_2[5];
    if ((hEvent != (HANDLE)0xffffffff) && (hEvent != (HANDLE)0x0)) {
      SetEvent(hEvent);
      uVar1 = 0;
    }
  }
  return uVar1;
}

