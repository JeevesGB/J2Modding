// FUN_0049ca7b at 0049ca7b

void __fastcall FUN_0049ca7b(undefined4 param_1)

{
  undefined4 *in_EAX;
  
  in_EAX[10] = 0;
  in_EAX[2] = 0x3f800000;
  *(undefined1 *)(in_EAX + 1) = 1;
  in_EAX[3] = 0;
  in_EAX[4] = 0;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 0;
  in_EAX[8] = param_1;
  *in_EAX = CAiEIdleLocked::vftable;
  in_EAX[9] = 200;
  return;
}

