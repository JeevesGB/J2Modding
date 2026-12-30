// FUN_004cbc6f at 004cbc6f

int * FUN_004cbc6f(int *param_1)

{
  int *in_EAX;
  int *piVar1;
  int *piVar2;
  int *local_8;
  
  piVar2 = DAT_007a930c + (((int)in_EAX - (int)param_1) / 0x14) * -5;
  for (piVar1 = param_1; piVar1 != in_EAX; piVar1 = piVar1 + 5) {
    if (*piVar1 != 0) {
      FUN_0056e3b0(*piVar1);
    }
  }
  local_8 = param_1;
  for (; in_EAX != DAT_007a930c; in_EAX = in_EAX + 5) {
    if (local_8 != (int *)0x0) {
      FUN_0042a38b(local_8,in_EAX);
      local_8[4] = in_EAX[4];
    }
    if (*in_EAX != 0) {
      FUN_0056e3b0(*in_EAX);
    }
    local_8 = local_8 + 5;
  }
  DAT_007a930c = piVar2;
  if (piVar2 <= param_1) {
    param_1 = piVar2;
  }
  return param_1;
}

