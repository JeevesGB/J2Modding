// FUN_00919c88 at 00919c88

void * __fastcall FUN_00919c88(void *param_1)

{
  *(undefined4 *)((int)param_1 + 400) = 0;
  memset(param_1,0,100);
  *(undefined4 *)((int)param_1 + 0x324) = 0;
  memset((void *)((int)param_1 + 0x194),0,100);
  return param_1;
}

