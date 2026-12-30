// FUN_0043b8a2 at 0043b8a2

void __fastcall FUN_0043b8a2(undefined4 param_1,int param_2,undefined4 param_3)

{
  int in_EAX;
  int iVar1;
  int extraout_EDX;
  
  *(int *)(param_2 + 0x10) = in_EAX;
  *(undefined4 *)(param_2 + 0x14) = param_3;
  *(int *)(param_2 + 0x30) = in_EAX;
  if (in_EAX != 0) {
    *(undefined2 *)(param_2 + 0x38) = *(undefined2 *)(in_EAX + 0xe8);
    *(undefined2 *)(param_2 + 0x36) = *(undefined2 *)(in_EAX + 0xe6);
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(in_EAX + 0xec);
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(in_EAX + 0xf0);
    *(undefined2 *)(param_2 + 0x34) = *(undefined2 *)(in_EAX + 0xe4);
    iVar1 = FUN_0046b455();
    *(int *)(extraout_EDX + 0xa9c) = iVar1;
  }
  return;
}

