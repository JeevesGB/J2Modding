// FUN_00635a40 at 00635a40

void FUN_00635a40(void)

{
  uint uVar1;
  int in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_14 [5];
  
  *(undefined4 *)(in_EAX + 0x164) = 0x41200000;
  *(undefined4 *)(in_EAX + 0x160) = 0;
  *(undefined4 *)(in_EAX + 0x1b8) = 0;
  *(undefined4 *)(in_EAX + 0x204) = 0;
  *(undefined4 *)(in_EAX + 0x208) = 0;
  *(undefined4 *)(in_EAX + 0x1dc) = 0;
  *(undefined4 *)(in_EAX + 0x1d8) = 0;
  *(undefined4 *)(in_EAX + 0x1d4) = 0;
  *(undefined4 *)(in_EAX + 0x1c4) = 0;
  *(undefined4 *)(in_EAX + 0x1c8) = *(undefined4 *)(in_EAX + 0x1d8);
  *(undefined4 *)(in_EAX + 0x1cc) = *(undefined4 *)(in_EAX + 0x1dc);
  *(undefined4 *)(in_EAX + 0x1fc) = 0;
  *(undefined4 *)(in_EAX + 0x1f8) = 0;
  *(undefined4 *)(in_EAX + 0x200) = 0x3f800000;
  *(undefined4 *)(in_EAX + 500) = 0;
  *(undefined4 *)(in_EAX + 0x1e4) = 0;
  *(undefined4 *)(in_EAX + 0x1e8) = *(undefined4 *)(in_EAX + 0x1f8);
  uVar1 = DAT_007698c0;
  *(undefined4 *)(in_EAX + 0x1ec) = *(undefined4 *)(in_EAX + 0x1fc);
  *(undefined4 *)(in_EAX + 0x1f0) = *(undefined4 *)(in_EAX + 0x200);
  uVar3 = (uint)(*(uint *)(in_EAX + 0x188) < *(uint *)(in_EAX + 0x18c));
  if (*(uint *)(in_EAX + 0x188 + uVar3 * 4) < uVar1) {
    uVar3 = 1 - uVar3;
    *(uint *)(in_EAX + 0x188 + uVar3 * 4) = uVar1;
  }
  puVar2 = (undefined4 *)(uVar3 * 0x10 + in_EAX + 0x168);
  if (puVar2 != local_14) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  uVar3 = (uint)(*(uint *)(in_EAX + 0x1b0) < *(uint *)(in_EAX + 0x1b4));
  if (*(uint *)(in_EAX + 0x1b0 + uVar3 * 4) < uVar1) {
    uVar3 = 1 - uVar3;
    *(uint *)(in_EAX + 0x1b0 + uVar3 * 4) = uVar1;
  }
  puVar2 = (undefined4 *)(uVar3 * 0x10 + in_EAX + 400);
  if (puVar2 != local_14) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
  }
  *(undefined4 *)(in_EAX + 0x1bc) = 0;
  *(undefined4 *)(in_EAX + 0x1c0) = 0;
  *(undefined4 *)(in_EAX + 0x214) = 0;
  *(undefined4 *)(in_EAX + 0x210) = 0;
  *(undefined4 *)(in_EAX + 0x20c) = 0;
  return;
}

