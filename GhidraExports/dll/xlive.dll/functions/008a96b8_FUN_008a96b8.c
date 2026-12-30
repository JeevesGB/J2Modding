// FUN_008a96b8 at 008a96b8

undefined4 FUN_008a96b8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00403fb4 + uVar2) == param_1) {
      uVar1 = *(undefined4 *)((int)&DAT_00403fb0 + uVar2);
    }
    uVar2 = uVar2 + 0x10;
  } while (uVar2 < 0xc0);
  return uVar1;
}

