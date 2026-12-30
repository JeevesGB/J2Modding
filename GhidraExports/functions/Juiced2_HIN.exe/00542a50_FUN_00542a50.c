// FUN_00542a50 at 00542a50

void FUN_00542a50(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_EAX;
  uint uVar3;
  
  uVar2 = DAT_007698c0;
  uVar3 = (uint)(*(uint *)(in_EAX + 0x110) < *(uint *)(in_EAX + 0x114));
  if (*(uint *)(in_EAX + 0x110 + uVar3 * 4) < DAT_007698c0) {
    uVar3 = 1 - uVar3;
    *(uint *)(in_EAX + 0x110 + uVar3 * 4) = DAT_007698c0;
  }
  puVar1 = (undefined4 *)(in_EAX + 0x108 + uVar3 * 4);
  if (puVar1 != &param_1) {
    *puVar1 = param_1;
  }
  uVar3 = (uint)(*(uint *)(in_EAX + 0x120) < *(uint *)(in_EAX + 0x124));
  if (*(uint *)(in_EAX + 0x120 + uVar3 * 4) < uVar2) {
    uVar3 = 1 - uVar3;
    *(uint *)(in_EAX + 0x120 + uVar3 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(in_EAX + 0x118 + uVar3 * 4);
  if (puVar1 != &param_2) {
    *puVar1 = param_2;
  }
  return;
}

