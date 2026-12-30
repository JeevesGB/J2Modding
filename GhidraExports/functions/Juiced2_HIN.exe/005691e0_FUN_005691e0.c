// FUN_005691e0 at 005691e0

void __fastcall FUN_005691e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  uint uVar2;
  undefined4 local_4;
  
  *(undefined4 *)(in_EAX + 0x44) = *param_1;
  *(undefined4 *)(in_EAX + 0x48) = param_1[1];
  *(undefined4 *)(in_EAX + 4) = *param_1;
  *(undefined4 *)(in_EAX + 8) = param_1[1];
  *(undefined4 *)(in_EAX + 0xc) = *param_1;
  *(undefined4 *)(in_EAX + 0x10) = param_1[1];
  *(undefined4 *)(in_EAX + 0x78) = 0x3f800000;
  *(undefined4 *)(in_EAX + 200) = 0;
  *(undefined4 *)(in_EAX + 0xcc) = *(undefined4 *)(in_EAX + 4);
  *(undefined4 *)(in_EAX + 0xd0) = *(undefined4 *)(in_EAX + 8);
  *(undefined4 *)(in_EAX + 0xd4) = *(undefined4 *)(in_EAX + 0xc);
  *(undefined4 *)(in_EAX + 0xd8) = *(undefined4 *)(in_EAX + 0x10);
  if ((*(float *)(in_EAX + 4) <= 0.0) || (*(float *)(in_EAX + 8) <= 0.0)) {
    uVar2 = (uint)(*(uint *)(in_EAX + 0x70) < *(uint *)(in_EAX + 0x74));
    if (*(uint *)(in_EAX + 0x70 + uVar2 * 4) < DAT_007698c0) {
      uVar2 = 1 - uVar2;
      *(uint *)(in_EAX + 0x70 + uVar2 * 4) = DAT_007698c0;
    }
    puVar1 = (undefined4 *)(in_EAX + 0x68 + uVar2 * 4);
    if (puVar1 != &local_4) {
      *puVar1 = 1;
    }
  }
  else {
    uVar2 = (uint)(*(uint *)(in_EAX + 0x70) < *(uint *)(in_EAX + 0x74));
    if (*(uint *)(in_EAX + 0x70 + uVar2 * 4) < DAT_007698c0) {
      uVar2 = 1 - uVar2;
      *(uint *)(in_EAX + 0x70 + uVar2 * 4) = DAT_007698c0;
    }
    puVar1 = (undefined4 *)(in_EAX + 0x68 + uVar2 * 4);
    if (puVar1 != &local_4) {
      *puVar1 = 0;
      return;
    }
  }
  return;
}

