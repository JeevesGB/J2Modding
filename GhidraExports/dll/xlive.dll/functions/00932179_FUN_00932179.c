// FUN_00932179 at 00932179

void FUN_00932179(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}

