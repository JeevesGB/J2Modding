// FUN_00572570 at 00572570

void FUN_00572570(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_EAX;
  
  in_EAX[4] = 0x80;
  in_EAX[5] = 0x80;
  in_EAX[6] = 0x100;
  in_EAX[8] = 0x100;
  in_EAX[9] = 0x100;
  in_EAX[10] = 0x100;
  in_EAX[0xb] = 0x100;
  in_EAX[0xc] = 0x100;
  in_EAX[0x10] = 1;
  in_EAX[0xf] = 1;
  in_EAX[0x1c] = param_1;
  in_EAX[7] = 0x200;
  in_EAX[0xe] = 0x200;
  in_EAX[0x1d] = ~-(uint)(in_EAX[0x23] != 0) & param_2;
  *in_EAX = 0x400;
  in_EAX[1] = 0x300;
  in_EAX[2] = 0x10;
  in_EAX[0xd] = 0x400;
  in_EAX[3] = 0;
  in_EAX[0x11] = 0;
  if (in_EAX[0x23] != 0) {
    param_3 = 0x3ecccccd;
  }
  in_EAX[0x1f] = param_4;
  in_EAX[0x20] = param_5;
  in_EAX[0x1e] = param_3;
  in_EAX[0x21] = param_6;
  in_EAX[0x1b] = 0;
  in_EAX[0x26] = 0;
  in_EAX[0x22] = 0x3f000000;
  FUN_00572650();
  return;
}

