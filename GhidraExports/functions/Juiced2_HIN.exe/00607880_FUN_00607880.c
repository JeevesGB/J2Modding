// FUN_00607880 at 00607880

void FUN_00607880(void)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(in_EAX + 4);
  iVar3 = 0x14;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0xc0000000;
    puVar2[2] = 0;
    iVar1 = puVar2[-1];
    if (iVar1 != 0) {
      *puVar2 = 0xc0000000;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[-1] = 0;
    }
    puVar2[0xb] = 0;
    puVar2[8] = 0;
    puVar2[3] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0x3f800000;
    puVar2[0xc] = 0xc0000000;
    puVar2[0xe] = 0;
    iVar1 = puVar2[0xb];
    if (iVar1 != 0) {
      puVar2[0xc] = 0xc0000000;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0xb] = 0;
    }
    puVar2[0x17] = 0;
    puVar2[0x14] = 0;
    puVar2[0xf] = 0;
    puVar2[0x15] = 0;
    puVar2[0x16] = 0x3f800000;
    puVar2[0x18] = 0xc0000000;
    puVar2[0x1a] = 0;
    iVar1 = puVar2[0x17];
    if (iVar1 != 0) {
      puVar2[0x18] = 0xc0000000;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x17] = 0;
    }
    puVar2[0x23] = 0;
    puVar2[0x20] = 0;
    puVar2[0x1b] = 0;
    puVar2[0x21] = 0;
    puVar2[0x22] = 0x3f800000;
    puVar2[0x24] = 0xc0000000;
    puVar2[0x26] = 0;
    iVar1 = puVar2[0x23];
    if (iVar1 != 0) {
      puVar2[0x24] = 0xc0000000;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x23] = 0;
    }
    puVar2[0x2f] = 0;
    puVar2[0x2c] = 0;
    puVar2[0x27] = 0;
    puVar2[0x2d] = 0;
    puVar2[0x2e] = 0x3f800000;
    puVar2[0x30] = 0xc0000000;
    puVar2[0x32] = 0;
    iVar1 = puVar2[0x2f];
    if (iVar1 != 0) {
      puVar2[0x30] = 0xc0000000;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x2f] = 0;
    }
    puVar2[0x3b] = 0;
    puVar2[0x38] = 0;
    puVar2[0x33] = 0;
    puVar2[0x39] = 0;
    puVar2[0x3a] = 0x3f800000;
    puVar2[0x3c] = 0xc0000000;
    puVar2[0x3e] = 0;
    iVar1 = puVar2[0x3b];
    if (iVar1 != 0) {
      puVar2[0x3c] = 0xc0000000;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x3b] = 0;
    }
    puVar2[0x47] = 0;
    puVar2[0x44] = 0;
    puVar2[0x3f] = 0;
    puVar2[0x45] = 0;
    puVar2[0x46] = 0x3f800000;
    puVar2[0x48] = 0xc0000000;
    puVar2[0x4a] = 0;
    iVar1 = puVar2[0x47];
    if (iVar1 != 0) {
      puVar2[0x48] = 0xc0000000;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x47] = 0;
    }
    puVar2[0x53] = 0;
    puVar2[0x50] = 0;
    puVar2[0x4b] = 0;
    puVar2[0x51] = 0;
    puVar2[0x52] = 0x3f800000;
    puVar2[0x54] = 0xc0000000;
    puVar2[0x56] = 0;
    iVar1 = puVar2[0x53];
    if (iVar1 != 0) {
      puVar2[0x54] = 0xc0000000;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x53] = 0;
    }
    puVar2[0x5f] = 0;
    puVar2[0x5c] = 0;
    puVar2[0x57] = 0;
    puVar2[0x5d] = 0;
    puVar2[0x5e] = 0x3f800000;
    puVar2[0x60] = 0xc0000000;
    puVar2[0x62] = 0;
    iVar1 = puVar2[0x5f];
    if (iVar1 != 0) {
      puVar2[0x60] = 0xc0000000;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x5f] = 0;
    }
    puVar2[0x6b] = 0;
    puVar2[0x68] = 0;
    puVar2[99] = 0;
    puVar2[0x69] = 0;
    puVar2[0x6a] = 0x3f800000;
    puVar2[0x6c] = 0xc0000000;
    puVar2[0x6e] = 0;
    iVar1 = puVar2[0x6b];
    if (iVar1 != 0) {
      puVar2[0x6c] = 0xc0000000;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x6b] = 0;
    }
    puVar2[0x74] = 0;
    puVar2[0x6f] = 0;
    puVar2[0x75] = 0;
    puVar2[0x76] = 0x3f800000;
    puVar2 = puVar2 + 0x78;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(in_EAX + 0x25d4) = 0x3f800000;
  *(undefined4 *)(in_EAX + 0x25c0) = 0x3f800000;
  *(undefined4 *)(in_EAX + 0x25ac) = 0x3f800000;
  *(undefined4 *)(in_EAX + 0x25cc) = 0;
  *(undefined4 *)(in_EAX + 0x25bc) = 0;
  *(undefined4 *)(in_EAX + 0x25d0) = 0;
  *(undefined4 *)(in_EAX + 0x25b0) = 0;
  *(undefined4 *)(in_EAX + 0x25c4) = 0;
  *(undefined4 *)(in_EAX + 0x25b4) = 0;
  *(undefined4 *)(in_EAX + 0x25d8) = 0;
  *(undefined4 *)(in_EAX + 0x25c8) = 0;
  *(undefined4 *)(in_EAX + 0x25b8) = 0;
  *(undefined4 *)(in_EAX + 0x2590) = 0;
  *(undefined4 *)(in_EAX + 0x2594) = 0;
  *(undefined4 *)(in_EAX + 0x2598) = 0;
  *(undefined4 *)(in_EAX + 0x259c) = 0;
  *(undefined4 *)(in_EAX + 0x25a0) = 0;
  *(undefined4 *)(in_EAX + 0x25a4) = 1;
  *(undefined4 *)(in_EAX + 0x25e4) = 0x20;
  *(undefined4 *)(in_EAX + 0x25e8) = 0x20;
  *(undefined4 *)(in_EAX + 0x25ec) = 2;
  *(undefined4 *)(in_EAX + 0x25e0) = 0;
  *(undefined4 *)(in_EAX + 0x25f0) = 0;
  *(undefined4 *)(in_EAX + 0x25f4) = 0;
  *(undefined4 *)(in_EAX + 0x25f8) = 0;
  *(undefined4 *)(in_EAX + 0x2588) = 0;
  *(undefined4 *)(in_EAX + 0x2584) = 0;
  *(undefined4 *)(in_EAX + 0x2580) = 0;
  return;
}

