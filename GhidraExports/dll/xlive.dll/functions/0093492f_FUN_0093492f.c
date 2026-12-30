// FUN_0093492f at 0093492f

void __thiscall FUN_0093492f(short *param_1,int param_2,undefined2 param_3)

{
  short sVar1;
  int in_EAX;
  
  *(undefined2 *)(in_EAX + 8) = param_3;
  *(int *)(in_EAX + 0x10) = param_2 + -4;
  *(short **)(in_EAX + 0xc) = param_1;
  *(undefined2 *)(in_EAX + 10) = 1;
  sVar1 = *param_1;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  *(int *)(in_EAX + 0x14) = sVar1 * 0x10000 + 0x8000;
  return;
}

