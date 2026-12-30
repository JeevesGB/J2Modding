// FUN_006a9f13 at 006a9f13

void __cdecl FUN_006a9f13(int param_1,int param_2)

{
  *(int *)(param_1 + 4) = param_2;
  if (*(int *)(param_1 + 8) != param_2) {
    *(int *)(param_1 + 8) = param_2;
  }
  return;
}

