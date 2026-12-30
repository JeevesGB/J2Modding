// FUN_00923edf at 00923edf

void * __fastcall FUN_00923edf(void *param_1)

{
  memset(param_1,0,0x44);
  *(undefined4 *)((int)param_1 + 0x44) = 0;
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  *(undefined4 *)((int)param_1 + 0x4c) = 0;
  *(undefined4 *)((int)param_1 + 0x50) = 0;
  *(undefined4 *)((int)param_1 + 0x54) = 1;
  return param_1;
}

