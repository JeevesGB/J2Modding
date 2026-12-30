// FUN_004333be at 004333be

void FUN_004333be(uint param_1)

{
  int in_EAX;
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  
  uVar1 = (undefined1)param_1;
  *(undefined1 *)(in_EAX + 0x18) = uVar1;
  uVar4 = (undefined1)(param_1 >> 0x10);
  *(undefined1 *)(in_EAX + 0x1a) = uVar4;
  uVar3 = param_1 >> 0x18;
  uVar2 = (undefined1)(param_1 >> 0x18);
  *(undefined1 *)(in_EAX + 0x1b) = uVar2;
  uVar5 = (undefined1)(param_1 >> 8);
  *(undefined1 *)(in_EAX + 0x19) = uVar5;
  *(float *)(in_EAX + 0x28) = (float)uVar3 * 0.003921569;
  *(undefined1 *)(in_EAX + 0x1e) = uVar4;
  *(undefined1 *)(in_EAX + 0x1d) = uVar5;
  *(undefined1 *)(in_EAX + 0x1f) = uVar2;
  *(undefined1 *)(in_EAX + 0x1c) = uVar1;
  *(float *)(in_EAX + 0x2c) = (float)uVar3 * 0.003921569;
  *(undefined1 *)(in_EAX + 0x22) = uVar4;
  *(undefined1 *)(in_EAX + 0x23) = uVar2;
  *(undefined1 *)(in_EAX + 0x21) = uVar5;
  *(undefined1 *)(in_EAX + 0x20) = uVar1;
  *(float *)(in_EAX + 0x30) = (float)uVar3 * 0.003921569;
  *(undefined1 *)(in_EAX + 0x27) = uVar2;
  *(undefined1 *)(in_EAX + 0x25) = uVar5;
  *(undefined1 *)(in_EAX + 0x26) = uVar4;
  *(undefined1 *)(in_EAX + 0x24) = uVar1;
  *(float *)(in_EAX + 0x34) = (float)*(byte *)(in_EAX + 0x27) * 0.003921569;
  return;
}

