// FUN_0098928e at 0098928e

void __thiscall FUN_0098928e(void *param_1,void *param_2,uint param_3)

{
  if (param_3 < 0x101) {
    FID_conflict__memcpy(param_1,param_2,param_3);
    *(uint *)((int)param_1 + 0x100) = param_3;
  }
  return;
}

