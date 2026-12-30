// FUN_005f45f0 at 005f45f0

void __fastcall FUN_005f45f0(int param_1)

{
  int *piVar1;
  int in_EAX;
  
  if (DAT_0079d88c != param_1) {
    piVar1 = *(int **)(*(int *)(in_EAX + 0x7a0) + 8);
    DAT_0079d88c = param_1;
    (**(code **)(*piVar1 + 0xe4))(piVar1,0x17,param_1);
  }
  return;
}

