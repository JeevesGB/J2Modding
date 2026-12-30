// FUN_005916a0 at 005916a0

undefined4 __fastcall FUN_005916a0(int param_1)

{
  int in_EAX;
  
  if ((*(int *)(param_1 + 4) == *(int *)(in_EAX + 4)) &&
     (*(int *)(param_1 + 8) == *(int *)(in_EAX + 8))) {
    return 1;
  }
  return 0;
}

