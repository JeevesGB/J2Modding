// FUN_00489333 at 00489333

undefined * FUN_00489333(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  
  uVar1 = FUN_00489228();
  uVar2 = FUN_00489228();
  iVar3 = FUN_0048924f(uVar2);
  if ((iVar3 < 0) || (*(uint *)(&DAT_009e8824 + iVar3 * 0xc) != (uVar2 ^ uVar1))) {
    puVar4 = (undefined *)0x0;
  }
  else {
    puVar4 = &DAT_009e8820 + iVar3 * 0xc;
  }
  return puVar4;
}

