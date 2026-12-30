// FUN_00584c00 at 00584c00

undefined4 FUN_00584c00(void)

{
  uint uVar1;
  uint in_EAX;
  undefined2 uVar2;
  int unaff_EDI;
  
  uVar1 = (*(int *)(unaff_EDI + 0x5dc) - *(int *)(unaff_EDI + 0x5d8)) / 0x220;
  uVar2 = (undefined2)(uVar1 >> 0x10);
  if (uVar1 <= in_EAX) {
    return CONCAT22(uVar2,0xffff);
  }
  return CONCAT22(uVar2,*(undefined2 *)(in_EAX * 0x220 + *(int *)(unaff_EDI + 0x5d8)));
}

