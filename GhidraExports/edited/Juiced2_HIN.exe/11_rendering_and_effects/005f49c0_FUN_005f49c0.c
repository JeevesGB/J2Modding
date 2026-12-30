// FUN_005f49c0 at 005f49c0

void __fastcall FUN_005f49c0(undefined4 param_1,int param_2)

{
  int in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  *(undefined4 *)(in_EAX + 0xa0) = *(undefined4 *)(param_2 + 0x428);
  *(undefined4 *)(in_EAX + 0xa4) = *(undefined4 *)(param_2 + 0x42c);
  *(uint *)(in_EAX + 0x8c) = (uint)(*(int *)(param_2 + 0x44c) == 0x10000);
  *(uint *)(in_EAX + 0x94) = (uint)(*(int *)(param_2 + 0x44c) != 0x10000);
  if (((*(uint *)(param_2 + 0x464) & 0x20000) == 0) || (*(int *)(in_EAX + 0xc) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined4 *)(in_EAX + 0x90) = uVar1;
  if (*(uint *)(in_EAX + 0x10) < 0x40) {
    *(undefined4 *)(in_EAX + 0x10) = 0x40;
  }
  if (*(int *)(in_EAX + 0x8c) != 0) {
    *(undefined4 *)(in_EAX + 0x70) = 1;
    *(undefined4 *)(in_EAX + 0x10) = 0x10;
    *(undefined4 *)(in_EAX + 0x74) = 0;
    *(undefined4 *)(in_EAX + 0x44) = 0;
    *(undefined4 *)(in_EAX + 0x38) = 0;
    *(undefined4 *)(in_EAX + 0x34) = 0;
    *(undefined4 *)(in_EAX + 0x7c) = 0;
    *(undefined4 *)(in_EAX + 0x80) = 0;
    *(undefined4 *)(in_EAX + 0x84) = 0;
  }
  if (((*(uint *)(param_2 + 0x494) & 2) != 0) && ((*(uint *)(param_2 + 0x494) & 0x100) == 0)) {
    uVar2 = 2;
    if (2 < *(uint *)(in_EAX + 0x34)) {
      do {
        uVar2 = uVar2 * 2;
      } while (uVar2 < *(uint *)(in_EAX + 0x34));
    }
    *(uint *)(in_EAX + 0x34) = uVar2;
    uVar2 = 2;
    if (2 < *(uint *)(in_EAX + 0x38)) {
      do {
        uVar2 = uVar2 * 2;
      } while (uVar2 < *(uint *)(in_EAX + 0x38));
    }
    *(uint *)(in_EAX + 0x38) = uVar2;
  }
  if (*(uint *)(param_2 + 0x4b0) < *(uint *)(in_EAX + 0x34)) {
    *(uint *)(in_EAX + 0x34) = *(uint *)(param_2 + 0x4b0);
  }
  if (*(uint *)(param_2 + 0x4b4) < *(uint *)(in_EAX + 0x38)) {
    *(uint *)(in_EAX + 0x38) = *(uint *)(param_2 + 0x4b4);
  }
  return;
}

