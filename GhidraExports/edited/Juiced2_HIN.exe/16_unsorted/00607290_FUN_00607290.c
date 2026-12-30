// FUN_00607290 at 00607290

void FUN_00607290(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  int iVar3;
  
  *(undefined4 *)(unaff_ESI + 0x259c) = 1;
  *(undefined4 *)(unaff_ESI + 0x25f0) = 0;
  *(undefined4 *)(unaff_ESI + 0x25f4) = 0;
  *(undefined4 *)(unaff_ESI + 0x25f8) = 0;
  puVar2 = (undefined4 *)(unaff_ESI + 0x54);
  iVar3 = 0x14;
  do {
    iVar1 = puVar2[-0x15];
    if (iVar1 != 0) {
      puVar2[-0x14] = 0xc0000000;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[-0x15] = 0;
    }
    puVar2[-0xc] = 0;
    puVar2[-0x11] = 0;
    puVar2[-0xb] = 0;
    puVar2[-10] = 0x3f800000;
    if (puVar2[-9] != 0) {
      puVar2[-8] = 0xc0000000;
      iVar1 = puVar2[-9];
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[-9] = 0;
    }
    *puVar2 = 0;
    puVar2[-5] = 0;
    puVar2[1] = 0;
    puVar2[2] = 0x3f800000;
    if (puVar2[3] != 0) {
      puVar2[4] = 0xc0000000;
      iVar1 = puVar2[3];
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[3] = 0;
    }
    puVar2[0xc] = 0;
    puVar2[7] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0x3f800000;
    if (puVar2[0xf] != 0) {
      puVar2[0x10] = 0xc0000000;
      iVar1 = puVar2[0xf];
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0xf] = 0;
    }
    puVar2[0x18] = 0;
    puVar2[0x13] = 0;
    puVar2[0x19] = 0;
    puVar2[0x1a] = 0x3f800000;
    if (puVar2[0x1b] != 0) {
      puVar2[0x1c] = 0xc0000000;
      iVar1 = puVar2[0x1b];
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x1b] = 0;
    }
    puVar2[0x24] = 0;
    puVar2[0x1f] = 0;
    puVar2[0x25] = 0;
    puVar2[0x26] = 0x3f800000;
    if (puVar2[0x27] != 0) {
      puVar2[0x28] = 0xc0000000;
      iVar1 = puVar2[0x27];
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x27] = 0;
    }
    puVar2[0x30] = 0;
    puVar2[0x2b] = 0;
    puVar2[0x31] = 0;
    puVar2[0x32] = 0x3f800000;
    if (puVar2[0x33] != 0) {
      puVar2[0x34] = 0xc0000000;
      iVar1 = puVar2[0x33];
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x33] = 0;
    }
    puVar2[0x3c] = 0;
    puVar2[0x37] = 0;
    puVar2[0x3d] = 0;
    puVar2[0x3e] = 0x3f800000;
    if (puVar2[0x3f] != 0) {
      puVar2[0x40] = 0xc0000000;
      iVar1 = puVar2[0x3f];
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x3f] = 0;
    }
    puVar2[0x48] = 0;
    puVar2[0x43] = 0;
    puVar2[0x49] = 0;
    puVar2[0x4a] = 0x3f800000;
    if (puVar2[0x4b] != 0) {
      puVar2[0x4c] = 0xc0000000;
      iVar1 = puVar2[0x4b];
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x4b] = 0;
    }
    puVar2[0x54] = 0;
    puVar2[0x4f] = 0;
    puVar2[0x55] = 0;
    puVar2[0x56] = 0x3f800000;
    if (puVar2[0x57] != 0) {
      puVar2[0x58] = 0xc0000000;
      iVar1 = puVar2[0x57];
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 8) = 0xc0000000;
      puVar2[0x57] = 0;
    }
    puVar2[0x60] = 0;
    puVar2[0x5b] = 0;
    puVar2[0x61] = 0;
    puVar2[0x62] = 0x3f800000;
    puVar2 = puVar2 + 0x78;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (*(int *)(unaff_ESI + 0x25a0) != 1) {
    *(undefined4 *)(unaff_ESI + 0x25a0) = 1;
    DAT_007d4968 = DAT_007a0dbc;
    DAT_007a0dbc = 0;
  }
  return;
}

