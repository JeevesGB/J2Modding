// FUN_005f4620 at 005f4620

void __fastcall FUN_005f4620(int param_1)

{
  int *piVar1;
  int in_EAX;
  
  if (DAT_0079d888 != param_1) {
    piVar1 = *(int **)(*(int *)(in_EAX + 0x7a0) + 8);
    DAT_0079d888 = param_1;
    (**(code **)(*piVar1 + 0xe4))(piVar1,0x16,param_1);
  }
  return;
}

