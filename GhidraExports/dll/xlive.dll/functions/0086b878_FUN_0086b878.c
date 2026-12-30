// FUN_0086b878 at 0086b878

void FUN_0086b878(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)((int)&DAT_00a719d0 + uVar2);
    if (iVar1 != 0) {
      FUN_00939e80(iVar1);
      *(int *)((int)&DAT_00a719d0 + uVar2) = 0;
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x14);
  return;
}

