// FUN_008ff11f at 008ff11f

void FUN_008ff11f(LARGE_INTEGER *param_1)

{
  QueryPerformanceCounter(param_1);
  if ((param_1->s).LowPart == 0 && (param_1->s).HighPart == 0) {
    (param_1->s).HighPart = 0;
    (param_1->s).LowPart = 1;
  }
  return;
}

