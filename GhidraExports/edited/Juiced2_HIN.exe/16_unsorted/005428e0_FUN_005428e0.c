// FUN_005428e0 at 005428e0

void FUN_005428e0(undefined4 param_1)

{
  uint uVar1;
  int in_EAX;
  uint uVar2;
  undefined4 in_XMM0_Da;
  
  uVar1 = DAT_007698c0;
  if (*(uint *)(in_EAX + 0xd0) < DAT_007698c0) {
    if (*(uint *)(in_EAX + 0xd4) < DAT_007698c0) {
      uVar2 = (uint)(*(uint *)(in_EAX + 0xd0) < *(uint *)(in_EAX + 0xd4));
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(in_EAX + 200 + uVar2 * 4) = in_XMM0_Da;
  if (uVar1 <= *(uint *)(in_EAX + 0xe0)) {
    *(undefined4 *)(in_EAX + 0xdc) = param_1;
    return;
  }
  if (uVar1 <= *(uint *)(in_EAX + 0xe4)) {
    *(undefined4 *)(in_EAX + 0xd8) = param_1;
    return;
  }
  *(undefined4 *)(in_EAX + 0xd8 + (uint)(*(uint *)(in_EAX + 0xe0) < *(uint *)(in_EAX + 0xe4)) * 4) =
       param_1;
  return;
}

