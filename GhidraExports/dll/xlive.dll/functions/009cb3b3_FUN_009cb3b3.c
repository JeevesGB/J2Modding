// FUN_009cb3b3 at 009cb3b3

void FUN_009cb3b3(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    if (iVar1 < 0) {
      return;
    }
    if ((*(int *)((int)&DAT_00403f80 + uVar2) != 0x18) || (param_1 != 0)) {
      iVar1 = FUN_009cb386(*(int *)((int)&DAT_00403f80 + uVar2));
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x30);
  return;
}

