// FUN_005a2f50 at 005a2f50

void FUN_005a2f50(void)

{
  uint uVar1;
  int in_EAX;
  uint uVar2;
  undefined4 *unaff_EDI;
  
  uVar1 = DAT_007698c0;
  if (*(uint *)(in_EAX + 0xc4) < DAT_007698c0) {
    if (*(uint *)(in_EAX + 200) < DAT_007698c0) {
      uVar2 = (uint)(*(uint *)(in_EAX + 0xc4) < *(uint *)(in_EAX + 200));
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  *unaff_EDI = *(undefined4 *)(uVar2 * 0x30 + 0x70 + in_EAX);
  if (*(uint *)(in_EAX + 0xc4) < uVar1) {
    if (*(uint *)(in_EAX + 200) < uVar1) {
      uVar2 = (uint)(*(uint *)(in_EAX + 0xc4) < *(uint *)(in_EAX + 200));
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  unaff_EDI[1] = *(undefined4 *)(uVar2 * 0x30 + 0x80 + in_EAX);
  if (uVar1 <= *(uint *)(in_EAX + 0xc4)) {
    unaff_EDI[2] = *(undefined4 *)(in_EAX + 0xc0);
    return;
  }
  if (uVar1 <= *(uint *)(in_EAX + 200)) {
    unaff_EDI[2] = *(undefined4 *)(in_EAX + 0x90);
    return;
  }
  unaff_EDI[2] = *(undefined4 *)
                  ((uint)(*(uint *)(in_EAX + 0xc4) < *(uint *)(in_EAX + 200)) * 0x30 + 0x90 + in_EAX
                  );
  return;
}

