// FUN_00495205 at 00495205

void __fastcall FUN_00495205(int param_1)

{
  int in_EAX;
  int local_8;
  
  if (*(int *)(param_1 + 300) != in_EAX) {
    if (*(int *)(param_1 + 300) != 0) {
      local_8 = param_1;
      FUN_004951dc(param_1);
    }
    *(int *)(param_1 + 300) = in_EAX;
    if (in_EAX != 0) {
      local_8 = param_1;
      FUN_0042a6cb(&local_8);
      FUN_0040c113(**(undefined4 **)(*(int *)(**(int **)(param_1 + 300) + 0x14) + 0x274));
    }
  }
  return;
}

