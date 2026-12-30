// FUN_0053b959 at 0053b959

undefined4 FUN_0053b959(int *param_1)

{
  *(undefined4 *)(*param_1 + 4) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(*param_1 + 0xc));
  *(uint *)(*param_1 + 8) = *(uint *)(*param_1 + 8) | 1;
  return 0;
}

