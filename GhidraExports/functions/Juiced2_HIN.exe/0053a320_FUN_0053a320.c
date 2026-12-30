// FUN_0053a320 at 0053a320

undefined4 __thiscall FUN_0053a320(void *this,int param_1)

{
  int iVar1;
  uint in_EAX;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_XMM0_Da;
  
  uVar3 = in_EAX % *(uint *)((int)this + 0x58);
  puVar2 = (uint *)(uVar3 * 0x2c + *(int *)((int)this + 0x54));
  if (in_EAX != *puVar2) {
    return 7;
  }
  if (uVar3 == 0) {
    return 6;
  }
  uVar3 = puVar2[2];
  if (uVar3 == 0) {
    return 1;
  }
  iVar4 = *(int *)(uVar3 + 0x18) - *(int *)(uVar3 + 0x14);
  iVar1 = iVar4 >> 0x1f;
  if (iVar4 / 0x28 + iVar1 != iVar1) {
    *(undefined4 *)(*(int *)(puVar2[3] * 0x30 + 0x20 + *(int *)(uVar3 + 0x24)) + param_1 * 0xc) =
         in_XMM0_Da;
    return 0;
  }
  return 1;
}

