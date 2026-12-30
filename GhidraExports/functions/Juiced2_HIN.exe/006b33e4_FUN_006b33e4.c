// FUN_006b33e4 at 006b33e4

undefined4 __cdecl FUN_006b33e4(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return 0xffffffff;
  }
  if (DAT_007976e4 == 1) {
    FUN_006b84d6(&PTR_DAT_006e1400);
    FUN_006b8481(&PTR_s_sprng_006e1b28);
  }
  DAT_007976e4 = DAT_007976e4 + -1;
  FUN_006b8431((int)param_1);
  _free(param_1);
  return 0;
}

