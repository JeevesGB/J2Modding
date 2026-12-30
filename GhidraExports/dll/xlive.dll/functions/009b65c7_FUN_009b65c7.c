// FUN_009b65c7 at 009b65c7

int __fastcall FUN_009b65c7(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return param_1;
}

