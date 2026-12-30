// FUN_00460b08 at 00460b08

void __fastcall FUN_00460b08(int param_1)

{
  int in_EAX;
  
  *(undefined4 *)(param_1 + 0xf4 + in_EAX * 4) = 1;
  *(undefined4 *)(param_1 + 700 + in_EAX * 4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x270 + in_EAX * 4) = 0;
  FUN_0049cb53(*(int *)(param_1 + 0xa4));
  return;
}

