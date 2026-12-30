// FUN_0046b38e at 0046b38e

undefined4 FUN_0046b38e(void)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  uint *puVar3;
  int iVar4;
  
  iVar2 = FUN_0046b28c();
  iVar4 = 0;
  puVar3 = (uint *)(in_EAX + 0x4c);
  while (((uVar1 = *puVar3, (uVar1 & 3) == 0 || ((int)(uVar1 << 0x19) >> 0x1b != iVar2)) ||
         ((uVar1 & 0xffffff80) != 0x180))) {
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
    if (2 < iVar4) {
      return 0;
    }
  }
  return 1;
}

