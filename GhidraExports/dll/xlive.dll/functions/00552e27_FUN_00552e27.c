// FUN_00552e27 at 00552e27

int FUN_00552e27(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_8;
  
  local_8 = FUN_00552c3b();
  if (param_1 == 2) {
    DAT_00a71074 = FUN_00543191(0xc);
    if (DAT_00a71074 == 0) {
      DAT_00a71074 = 0;
    }
    else {
      *(undefined4 *)(DAT_00a71074 + 4) = 1;
      *(undefined1 *)(DAT_00a71074 + 8) = 1;
    }
    DAT_00a71078 = FUN_00543191(0xc);
    if (DAT_00a71078 == 0) {
      DAT_00a71078 = 0;
    }
    else {
      *(undefined4 *)(DAT_00a71078 + 4) = 2;
      *(undefined1 *)(DAT_00a71078 + 8) = 1;
    }
    DAT_00a7107c = FUN_00543191(0xc);
    if (DAT_00a7107c == 0) {
LAB_00552f01:
      DAT_00a7107c = 0;
      goto LAB_00552f07;
    }
    *(undefined1 *)(DAT_00a7107c + 8) = 0;
  }
  else {
    if (param_1 != 3) goto LAB_00552f07;
    DAT_00a71074 = FUN_00543191(0xc);
    if (DAT_00a71074 == 0) {
      DAT_00a71074 = 0;
    }
    else {
      *(undefined4 *)(DAT_00a71074 + 4) = 1;
      *(undefined1 *)(DAT_00a71074 + 8) = 0;
    }
    DAT_00a71078 = FUN_00543191(0xc);
    if (DAT_00a71078 == 0) {
      DAT_00a71078 = 0;
    }
    else {
      *(undefined4 *)(DAT_00a71078 + 4) = 2;
      *(undefined1 *)(DAT_00a71078 + 8) = 0;
    }
    DAT_00a7107c = FUN_00543191(0xc);
    if (DAT_00a7107c == 0) goto LAB_00552f01;
    *(undefined1 *)(DAT_00a7107c + 8) = 1;
  }
  *(undefined4 *)(DAT_00a7107c + 4) = 3;
LAB_00552f07:
  if (((DAT_00a71074 == 0) || (DAT_00a71078 == 0)) || (DAT_00a7107c == 0)) {
    local_8 = 0xe;
  }
  else {
    uVar2 = 0;
    do {
      if (local_8 != 0) goto LAB_00552f57;
      if ((*(int *)((int)&DAT_00a71070 + uVar2) != 0) &&
         (iVar1 = FUN_00552e07(), *(char *)(*(int *)((int)&DAT_00a71070 + uVar2) + 8) != '\0')) {
        local_8 = iVar1;
      }
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x10);
  }
  if (local_8 != 0) {
LAB_00552f57:
    uVar2 = 0;
    do {
      if (local_8 != 0) {
        return local_8;
      }
      if (*(int *)((int)&DAT_00a71070 + uVar2) != 0) {
        FUN_00552ae4(1);
        *(int *)((int)&DAT_00a71070 + uVar2) = 0;
      }
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0x10);
  }
  return local_8;
}

