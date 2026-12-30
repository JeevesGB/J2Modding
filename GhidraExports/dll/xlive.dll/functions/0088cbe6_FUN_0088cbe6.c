// FUN_0088cbe6 at 0088cbe6

void __thiscall FUN_0088cbe6(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  
  cVar1 = FUN_0087d016();
  if ((cVar1 == '\0') || (*(int *)(param_1 + 0xe4) < 0)) {
    *param_2 = 0;
    *param_3 = 0;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x10c);
    *param_3 = *(undefined4 *)(param_1 + 0x110);
  }
  return;
}

