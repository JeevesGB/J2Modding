// FUN_0049cb6e at 0049cb6e

void __fastcall FUN_0049cb6e(undefined4 *param_1)

{
  undefined4 *in_EAX;
  uint uVar1;
  
  in_EAX[0xf] = in_EAX[0xf] ^ (in_EAX[0xf] ^ param_1[0xf]) & 0xf8;
  uVar1 = (param_1[0xf] ^ in_EAX[0xf]) & 1 ^ in_EAX[0xf];
  in_EAX[0xf] = uVar1;
  uVar1 = (param_1[0xf] ^ uVar1) & 2 ^ uVar1;
  in_EAX[0xf] = uVar1;
  in_EAX[0xf] = (param_1[0xf] ^ uVar1) & 0x300 ^ uVar1;
  in_EAX[1] = param_1[1];
  in_EAX[2] = param_1[2];
  in_EAX[3] = param_1[3];
  in_EAX[4] = param_1[4];
  in_EAX[0xf] = in_EAX[0xf] ^ ((uint)*(ushort *)(param_1 + 0xf) ^ in_EAX[0xf]) & 0xfc00;
  in_EAX[0x10] = param_1[0x10];
  in_EAX[6] = param_1[6];
  in_EAX[7] = param_1[7];
  in_EAX[8] = param_1[8];
  in_EAX[9] = param_1[9];
  in_EAX[10] = param_1[10];
  in_EAX[0xb] = param_1[0xb];
  in_EAX[0xc] = param_1[0xc];
  *(undefined1 *)((int)in_EAX + 0x37) = *(undefined1 *)((int)param_1 + 0x37);
  *(undefined1 *)((int)in_EAX + 0x36) = *(undefined1 *)((int)param_1 + 0x36);
  *(undefined1 *)((int)in_EAX + 0x35) = *(undefined1 *)((int)param_1 + 0x35);
  *(undefined1 *)(in_EAX + 0xd) = *(undefined1 *)(param_1 + 0xd);
  in_EAX[0xf] = in_EAX[0xf] ^ (in_EAX[0xf] ^ param_1[0xf]) & 4;
  *in_EAX = *param_1;
  *(undefined1 *)(in_EAX + 0xe) = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)((int)in_EAX + 0x39) = *(undefined1 *)((int)param_1 + 0x39);
  return;
}

