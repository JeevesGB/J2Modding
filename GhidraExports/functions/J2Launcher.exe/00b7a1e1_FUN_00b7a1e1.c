// FUN_00b7a1e1 at 00b7a1e1

undefined4 FUN_00b7a1e1(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((*(byte *)(param_1 + 0xc) & 0x83) != 0) {
    uVar2 = FUN_00b79e7a(param_1);
    FUN_00b7a53b(param_1);
    iVar1 = FUN_00b7a4a0(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else if (*(void **)(param_1 + 0x1c) != (void *)0x0) {
      _free(*(void **)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return uVar2;
}

