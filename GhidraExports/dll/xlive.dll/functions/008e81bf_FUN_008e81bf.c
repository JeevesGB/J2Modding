// FUN_008e81bf at 008e81bf

undefined4 __thiscall FUN_008e81bf(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_4;
  FUN_0044fc25(2,"buffer=%p, bufferSize=%d, lpXOverlapped=%p",param_2,param_3,param_4);
  param_4 = (undefined4 *)0x0;
  if (((param_2 == 0) || (param_3 == 0)) || ((puVar1 != (undefined4 *)0x0 && (puVar1[4] != 0)))) {
    param_4 = (undefined4 *)0x801c2726;
  }
  else if (param_1[1] < 2) {
    param_4 = (undefined4 *)0x801c2749;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x20))();
    if (iVar2 == 0) {
      param_1[0xb] = param_2;
      param_1[0xc] = param_3;
      param_1[7] = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0x3e5;
      }
    }
    else {
      param_4 = (undefined4 *)0x801c2734;
    }
  }
  return param_4;
}

