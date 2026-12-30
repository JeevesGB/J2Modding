// FUN_004ffe3f at 004ffe3f

void __fastcall FUN_004ffe3f(LARGE_INTEGER *param_1)

{
  QueryPerformanceFrequency(param_1);
  QueryPerformanceCounter(param_1 + 1);
  return;
}

