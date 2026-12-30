// FUN_00992b5a at 00992b5a

void * __fastcall FUN_00992b5a(void *param_1)

{
  *(undefined1 *)((int)param_1 + 0x1a0) = 0;
  memset(param_1,0,0xd0);
  memset((void *)((int)param_1 + 0xd0),0,0xd0);
  return param_1;
}

