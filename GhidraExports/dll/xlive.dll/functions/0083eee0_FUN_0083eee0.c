// FUN_0083eee0 at 0083eee0

void __thiscall FUN_0083eee0(int param_1,int param_2,byte param_3)

{
  int *piVar1;
  
  param_1 = param_1 + (uint)param_3 * 0x28;
  if (param_2 == *(int *)(param_1 + 8)) {
    piVar1 = *(int **)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 0xc);
    }
  }
  return;
}

