// FUN_00552bd1 at 00552bd1

void FUN_00552bd1(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00a71070 + uVar2) != 0) {
      FUN_00552ae4(1);
      *(int *)((int)&DAT_00a71070 + uVar2) = 0;
    }
    iVar1 = *(int *)((int)&DAT_00a71060 + uVar2);
    if (iVar1 != 0) {
      FUN_005431b5(iVar1);
      *(int *)((int)&DAT_00a71060 + uVar2) = 0;
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x10);
  return;
}

