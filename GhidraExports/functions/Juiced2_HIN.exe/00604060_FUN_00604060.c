// FUN_00604060 at 00604060

void __fastcall FUN_00604060(int param_1)

{
  undefined4 *in_EAX;
  
  *in_EAX = *(undefined4 *)(param_1 + 0xa0);
  in_EAX[1] = *(undefined4 *)(param_1 + 0xa4);
  in_EAX[2] = *(undefined4 *)(param_1 + 0xa8);
  in_EAX[3] = *(undefined4 *)(param_1 + 0xac);
  return;
}

