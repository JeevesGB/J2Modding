// FUN_005f4500 at 005f4500

void __fastcall FUN_005f4500(int param_1)

{
  int *piVar1;
  int in_EAX;
  
  if (DAT_0079d900 != param_1) {
    piVar1 = *(int **)(*(int *)(in_EAX + 0x7a0) + 8);
    DAT_0079d900 = param_1;
    (**(code **)(*piVar1 + 0xe4))(piVar1,0x34,param_1);
  }
  return;
}

