// FUN_0062ae50 at 0062ae50

void __fastcall FUN_0062ae50(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  
  if (param_1 != (undefined4 *)0x0) {
    *in_EAX = *param_1;
    in_EAX[1] = param_1[1];
    in_EAX[2] = param_1[2];
    in_EAX[5] = *param_1;
    in_EAX[6] = param_1[1];
    in_EAX[7] = param_1[2];
    in_EAX[8] = *param_1;
    in_EAX[9] = param_1[1];
    uVar1 = param_1[2];
    in_EAX[0xb] = 0x447a0000;
    in_EAX[10] = uVar1;
    in_EAX[4] = 0x447a0000;
    return;
  }
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  in_EAX[5] = 0xff7fffff;
  in_EAX[6] = 0xff7fffff;
  in_EAX[7] = 0xff7fffff;
  in_EAX[8] = 0x7f7fffff;
  in_EAX[9] = 0x7f7fffff;
  in_EAX[10] = 0x7f7fffff;
  in_EAX[0xb] = 0x447a0000;
  in_EAX[4] = 0x447a0000;
  return;
}

