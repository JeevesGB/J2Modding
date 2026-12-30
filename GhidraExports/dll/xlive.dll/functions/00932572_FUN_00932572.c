// FUN_00932572 at 00932572

void FUN_00932572(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  memset(param_2,0,0x1a0);
  *param_2 = param_1;
  uVar1 = FUN_00936e15(0x1000);
  param_2[0x49] = uVar1;
  FUN_0093401e(1,param_2 + 0x60);
  param_2[0x66] = 0;
  param_2[0x67] = 0;
  param_2[0x4a] = 0;
  param_2[0x4b] = 0;
  return;
}

