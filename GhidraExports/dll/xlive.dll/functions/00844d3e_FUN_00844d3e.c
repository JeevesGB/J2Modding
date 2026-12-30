// FUN_00844d3e at 00844d3e

void __thiscall FUN_00844d3e(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x28))();
  if (cVar1 == '\0') {
    param_1[2] = param_2;
    cVar1 = (**(code **)(*param_1 + 0x28))();
    if (cVar1 == '\0') {
      param_1[2] = 0;
    }
    (**(code **)(param_1[-3] + 0xc))();
    if (-1 < param_1[2]) {
      (**(code **)(*DAT_00a63f48 + 0x84))();
    }
    (**(code **)(param_1[-3] + 0x14))();
  }
  return;
}

