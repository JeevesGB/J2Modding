// FUN_00547355 at 00547355

uint FUN_00547355(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_00500492();
  uVar3 = (uint)(iVar1 == 0);
  if (uVar3 == 0) {
    uVar2 = FUN_005472c4();
    if (uVar2 != 0) {
      uVar3 = *(uint *)((uVar2 & 0xfffffffe) + 8) >> 0x19 & 1;
      FUN_0054514b(uVar2);
    }
  }
  return uVar3;
}

