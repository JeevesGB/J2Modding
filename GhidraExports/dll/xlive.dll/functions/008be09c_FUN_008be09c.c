// FUN_008be09c at 008be09c

void FUN_008be09c(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(DAT_00a7b3a0 + 0x68) = 0;
  iVar1 = DAT_00a7b3a0;
  switch((*(undefined4 **)(DAT_00a7b3a0 + 0x508))[1]) {
  case 0:
    break;
  case 1:
  case 2:
    if (param_1 == 0) goto switchD_008be0c0_default;
    break;
  case 3:
    if (param_1 == 0) {
      FUN_0086c91a(*(undefined4 *)(DAT_00a7b3a0 + 0x58));
      *(undefined4 *)(DAT_00a7b3a0 + 0x78) = 1;
      goto switchD_008be0c0_default;
    }
    break;
  case 4:
    if (param_1 == 0) {
      FUN_008bd6df();
      FUN_0086c939(*(undefined4 *)(DAT_00a7b3a0 + 0x58));
    }
    else if (param_1 == 1) {
      FUN_008bd6df();
    }
    else {
      *(undefined4 *)(DAT_00a7b3a0 + 0x78) = 1;
    }
    goto switchD_008be0c0_default;
  case 5:
    if (param_1 == 0) {
      FUN_0053a021(**(undefined4 **)(DAT_00a7b3a0 + 0x508),0);
      goto switchD_008be0c0_default;
    }
    break;
  case 6:
    if (param_1 == 0) {
      *(uint *)(DAT_00a7b3a0 + 0x25c) = *(uint *)(DAT_00a7b3a0 + 0x25c) | 0x100000;
      FUN_0053ab36(**(undefined4 **)(DAT_00a7b3a0 + 0x508));
      goto switchD_008be0c0_default;
    }
    break;
  case 7:
    if (param_1 == 0) {
      *(uint *)(DAT_00a7b3a0 + 0x25c) = *(uint *)(DAT_00a7b3a0 + 0x25c) | 0x100000;
      FUN_0053ab18(**(undefined4 **)(DAT_00a7b3a0 + 0x508));
      goto switchD_008be0c0_default;
    }
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
    if (param_1 == 0) {
      *(undefined4 *)(DAT_00a7b3a0 + 0x60) = 0;
      *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(iVar1 + 0x230);
      goto switchD_008be0c0_default;
    }
    break;
  default:
    goto switchD_008be0c0_default;
  }
  *(undefined4 *)(DAT_00a7b3a0 + 0x78) = 1;
switchD_008be0c0_default:
  *(undefined4 *)(DAT_00a7b3a0 + 0x80) = 0;
  return;
}

