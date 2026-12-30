// FUN_0099d0da at 0099d0da

undefined4 __thiscall FUN_0099d0da(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined4 *)(param_1 + 0x10) = param_3;
  }
  return uVar1;
}

