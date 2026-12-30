// FUN_004fedfc at 004fedfc

void FUN_004fedfc(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = *(int *)((int)&DAT_00a6e2f0 + uVar2);
    if ((iVar1 != 0) && (*(int *)((int)&DAT_00a6e2f8 + uVar2) != 0)) {
      FUN_00936e40(iVar1);
      *(int *)((int)&DAT_00a6e2f0 + uVar2) = 0;
      *(int *)((int)&DAT_00a6e2f8 + uVar2) = 0;
    }
    uVar2 = uVar2 + 0xc;
  } while (uVar2 < 0x18);
  return;
}

