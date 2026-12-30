// FUN_0097a31e at 0097a31e

void __thiscall FUN_0097a31e(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int local_8;
  
  local_8 = param_1;
  local_8 = FUN_0097a2e9(param_3);
  if (local_8 != *(int *)(param_1 + 4)) {
    cVar1 = FUN_0097a2ad(param_3,local_8 + 0xc);
    if (cVar1 == '\0') {
      piVar2 = &local_8;
      goto LAB_0097a355;
    }
  }
  piVar2 = &param_3;
LAB_0097a355:
  *param_2 = *piVar2;
  return;
}

