// FUN_008e6a8a at 008e6a8a

void FUN_008e6a8a(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_008f2ffb(*param_1);
  *param_2 = uVar1;
  param_2[1] = param_1[1];
  memcpy(param_2 + 2,(void *)param_1[3],param_1[2]);
  *(undefined1 *)((int)param_2 + param_1[2] + 8) = 0;
  return;
}

