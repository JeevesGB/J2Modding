// FUN_006486a0 at 006486a0

void __fastcall FUN_006486a0(undefined4 *param_1)

{
  undefined4 *in_EAX;
  
  param_1[1] = *in_EAX;
  *param_1 = in_EAX[1];
  *(undefined8 *)((int)param_1 + 0x29) = *(undefined8 *)(in_EAX + 2);
  *(undefined8 *)((int)param_1 + 0x31) = *(undefined8 *)(in_EAX + 4);
  *(undefined8 *)((int)param_1 + 0x39) = *(undefined8 *)(in_EAX + 6);
  *(undefined8 *)((int)param_1 + 0x41) = *(undefined8 *)(in_EAX + 8);
  *(undefined8 *)((int)param_1 + 0x49) = *(undefined8 *)(in_EAX + 10);
  *(undefined8 *)((int)param_1 + 0x51) = *(undefined8 *)(in_EAX + 0xc);
  *(undefined8 *)((int)param_1 + 0x59) = *(undefined8 *)(in_EAX + 0xe);
  *(undefined8 *)((int)param_1 + 0x61) = *(undefined8 *)(in_EAX + 0x10);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(in_EAX + 0x12);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(in_EAX + 0x14);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(in_EAX + 0x16);
  *(undefined8 *)((int)param_1 + 0x6a) = *(undefined8 *)((int)in_EAX + 0x59);
  *(undefined8 *)((int)param_1 + 0x72) = *(undefined8 *)((int)in_EAX + 0x61);
  *(undefined8 *)((int)param_1 + 0x7a) = *(undefined8 *)((int)in_EAX + 0x69);
  *(undefined8 *)((int)param_1 + 0x82) = *(undefined8 *)((int)in_EAX + 0x71);
  return;
}

