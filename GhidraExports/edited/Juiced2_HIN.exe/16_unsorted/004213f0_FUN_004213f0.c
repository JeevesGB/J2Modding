// FUN_004213f0 at 004213f0

void __fastcall FUN_004213f0(undefined4 *param_1)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  *in_EAX = *param_1;
  *(undefined1 *)(in_EAX + 1) = *(undefined1 *)(param_1 + 1);
  in_EAX[2] = param_1[2];
  in_EAX[3] = param_1[3];
  in_EAX[4] = param_1[4];
  in_EAX[5] = param_1[5];
  in_EAX[6] = param_1[6];
  in_EAX[7] = param_1[7];
  puVar1 = in_EAX + 10;
  in_EAX[8] = param_1[8];
  iVar2 = 4;
  do {
    *puVar1 = *(undefined4 *)(((int)param_1 - (int)in_EAX) + (int)puVar1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  in_EAX[0xe] = param_1[0xe];
  in_EAX[0xf] = param_1[0xf];
  in_EAX[0x10] = param_1[0x10];
  in_EAX[0x11] = param_1[0x11];
  in_EAX[0x12] = param_1[0x12];
  in_EAX[0x13] = param_1[0x13];
  in_EAX[0x14] = param_1[0x14];
  in_EAX[0x15] = param_1[0x15];
  in_EAX[0x16] = param_1[0x16];
  return;
}

