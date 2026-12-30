// FUN_0088692f at 0088692f

void __thiscall FUN_0088692f(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x2238) + 0x1c))();
  *param_2 = uVar1;
  param_2[0x789] = *(undefined4 *)(param_1 + 0x223c);
  *(undefined4 *)(param_1 + 0x223c) = 0;
  memcpy(param_2 + 2,(void *)(param_1 + 0x428),0x1e10);
  FUN_0088606c(*(undefined4 *)(param_1 + 0x20),param_2 + 0x786,0);
  FUN_0088606c(*(undefined4 *)(param_1 + 0x1c),param_2 + 0x787,0);
  param_2[0x788] = *(undefined4 *)(param_1 + 0xf8);
  FUN_0088bf19(*(undefined4 *)(param_1 + -4),param_2 + 0x78a,param_3 + -0x1e28);
  return;
}

