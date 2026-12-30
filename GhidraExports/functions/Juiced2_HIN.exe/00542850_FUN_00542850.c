// FUN_00542850 at 00542850

void FUN_00542850(undefined4 param_1)

{
  uint uVar1;
  int in_EAX;
  uint uVar2;
  undefined4 in_XMM0_Da;
  
  uVar1 = DAT_007698c0;
  if (*(uint *)(in_EAX + 0xf0) < DAT_007698c0) {
    if (*(uint *)(in_EAX + 0xf4) < DAT_007698c0) {
      uVar2 = (uint)(*(uint *)(in_EAX + 0xf0) < *(uint *)(in_EAX + 0xf4));
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(in_EAX + 0xe8 + uVar2 * 4) = in_XMM0_Da;
  if (uVar1 <= *(uint *)(in_EAX + 0x100)) {
    *(undefined4 *)(in_EAX + 0xfc) = param_1;
    return;
  }
  if (uVar1 <= *(uint *)(in_EAX + 0x104)) {
    *(undefined4 *)(in_EAX + 0xf8) = param_1;
    return;
  }
  *(undefined4 *)(in_EAX + 0xf8 + (uint)(*(uint *)(in_EAX + 0x100) < *(uint *)(in_EAX + 0x104)) * 4)
       = param_1;
  return;
}

