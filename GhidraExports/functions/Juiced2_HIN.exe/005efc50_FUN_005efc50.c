// FUN_005efc50 at 005efc50

void FUN_005efc50(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int in_EAX;
  uint uVar4;
  uint uVar5;
  
  uVar3 = DAT_007698c0;
  uVar4 = (uint)(*(uint *)(in_EAX + 0x28) < *(uint *)(in_EAX + 0x2c));
  if (*(uint *)(in_EAX + 0x28 + uVar4 * 4) < DAT_007698c0) {
    uVar4 = 1 - uVar4;
    *(uint *)(in_EAX + 0x28 + uVar4 * 4) = DAT_007698c0;
  }
  puVar1 = (uint *)(in_EAX + 0x20 + uVar4 * 4);
  if (puVar1 != &param_1) {
    *puVar1 = param_1;
  }
  uVar4 = (uint)(*(uint *)(in_EAX + 0x38) < *(uint *)(in_EAX + 0x3c));
  if (*(uint *)(in_EAX + 0x38 + uVar4 * 4) < uVar3) {
    uVar4 = 1 - uVar4;
    *(uint *)(in_EAX + 0x38 + uVar4 * 4) = uVar3;
  }
  puVar2 = (undefined4 *)(in_EAX + 0x30 + uVar4 * 4);
  if (puVar2 != &param_2) {
    *puVar2 = param_2;
  }
  uVar4 = (uint)(*(uint *)(in_EAX + 0x48) < *(uint *)(in_EAX + 0x4c));
  if (*(uint *)(in_EAX + 0x48 + uVar4 * 4) < uVar3) {
    uVar4 = 1 - uVar4;
    *(uint *)(in_EAX + 0x48 + uVar4 * 4) = uVar3;
  }
  puVar2 = (undefined4 *)(in_EAX + 0x40 + uVar4 * 4);
  if (puVar2 != &param_3) {
    *puVar2 = param_3;
  }
  uVar4 = (uint)(*(uint *)(in_EAX + 0x58) < *(uint *)(in_EAX + 0x5c));
  if (*(uint *)(in_EAX + 0x58 + uVar4 * 4) < uVar3) {
    uVar4 = 1 - uVar4;
    *(uint *)(in_EAX + 0x58 + uVar4 * 4) = uVar3;
  }
  puVar2 = (undefined4 *)(in_EAX + 0x50 + uVar4 * 4);
  if (puVar2 != &param_4) {
    *puVar2 = param_4;
  }
  uVar4 = *(uint *)(in_EAX + 0x84 + (uint)(*(uint *)(in_EAX + 0x8c) < *(uint *)(in_EAX + 0x90)) * 4)
  ;
  uVar5 = (uint)(*(uint *)(in_EAX + 0x8c) < *(uint *)(in_EAX + 0x90));
  if (*(uint *)(in_EAX + 0x8c + uVar5 * 4) < uVar3) {
    uVar5 = 1 - uVar5;
    *(uint *)(in_EAX + 0x8c + uVar5 * 4) = uVar3;
  }
  puVar1 = (uint *)(in_EAX + 0x84 + uVar5 * 4);
  if (puVar1 != &param_1) {
    *puVar1 = uVar4 | 1;
  }
  return;
}

