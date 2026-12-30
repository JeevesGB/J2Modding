// FUN_005b79b0 at 005b79b0

void FUN_005b79b0(void)

{
  int in_EAX;
  undefined4 *puVar1;
  
  *(undefined4 *)(in_EAX + 0x2c) = 0x3f800000;
  *(undefined4 *)(in_EAX + 0x30) = 0;
  *(undefined4 *)(in_EAX + 0x34) = 0;
  *(undefined4 *)(in_EAX + 0x38) = 0;
  *(undefined4 *)(in_EAX + 0x3c) = 0;
  *(undefined4 *)(in_EAX + 0x40) = 0x3f800000;
  *(undefined4 *)(in_EAX + 0x44) = 0;
  *(undefined4 *)(in_EAX + 0x48) = 0;
  *(undefined4 *)(in_EAX + 0x4c) = 0;
  *(undefined4 *)(in_EAX + 0x50) = 0;
  *(undefined4 *)(in_EAX + 0x54) = 0x3f800000;
  *(undefined4 *)(in_EAX + 0x58) = 0;
  puVar1 = (undefined4 *)
           FUN_005cc840(in_EAX + 100,
                        (undefined8 *)
                        ((uint)(*(uint *)(in_EAX + 0xc4) < *(uint *)(in_EAX + 200)) * 0x30 +
                        in_EAX + 100));
  *puVar1 = 0x3f800000;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0x3f800000;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0x3f800000;
  puVar1[0xb] = 0;
  return;
}

