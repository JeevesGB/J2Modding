// FUN_00698400 at 00698400

byte __fastcall FUN_00698400(int param_1)

{
  int in_EAX;
  
  *(int *)(param_1 + 0xc4) = in_EAX;
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 8 + in_EAX * 0x14) = 1;
  return (*(int *)(param_1 + 0xc4) !=
         (*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)) / 0x14 + -1) - 1U & 2;
}

