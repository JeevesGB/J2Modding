// FUN_008d2394 at 008d2394

void * __fastcall FUN_008d2394(void *param_1)

{
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  *(undefined4 *)((int)param_1 + 0x38) = 0;
  memset(param_1,0,0x2c);
  return param_1;
}

