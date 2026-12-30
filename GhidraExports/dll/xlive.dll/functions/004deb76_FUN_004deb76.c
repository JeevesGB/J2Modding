// FUN_004deb76 at 004deb76

void FUN_004deb76(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  FUN_004de9cb(*(byte *)(param_1 + 0x1c) & 0xf,*(undefined2 *)(param_1 + 0x20),uVar1,
               *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc));
  return;
}

