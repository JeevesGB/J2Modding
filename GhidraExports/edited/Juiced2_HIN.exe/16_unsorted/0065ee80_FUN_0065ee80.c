// FUN_0065ee80 at 0065ee80

void __fastcall FUN_0065ee80(int param_1)

{
  undefined4 *in_EAX;
  
  *(undefined4 *)(param_1 + 0xe20) = *in_EAX;
  *(undefined4 *)(param_1 + 0xe24) = in_EAX[1];
  *(undefined4 *)(param_1 + 0xe28) = in_EAX[2];
  return;
}

