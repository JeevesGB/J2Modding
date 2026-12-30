// FUN_00499f68 at 00499f68

void FUN_00499f68(undefined4 *param_1,undefined *param_2)

{
  int in_EAX;
  undefined4 *puVar1;
  
  if ((int)((int)param_1 - in_EAX & 0xfffffffcU) < 0x41) {
    FUN_0049a01c(param_1,param_2);
  }
  else {
    puVar1 = (undefined4 *)(in_EAX + 0x40);
    FUN_0049a01c(puVar1,param_2);
    for (; puVar1 != param_1; puVar1 = puVar1 + 1) {
      FUN_0049a0fd(*puVar1,param_2);
    }
  }
  return;
}

