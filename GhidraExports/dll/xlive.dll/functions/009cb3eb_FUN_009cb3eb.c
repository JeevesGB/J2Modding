// FUN_009cb3eb at 009cb3eb

void FUN_009cb3eb(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    if (iVar1 < 0) {
      return;
    }
    iVar1 = FUN_009cb386(*(undefined4 *)((int)&DAT_00403f5c + uVar2));
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x24);
  return;
}

