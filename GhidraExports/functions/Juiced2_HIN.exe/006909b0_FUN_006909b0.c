// FUN_006909b0 at 006909b0

void __thiscall FUN_006909b0(void *this,float param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_XMM0_Da;
  
  iVar2 = *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 3;
  if (0 < iVar2) {
    puVar3 = *(undefined4 **)((int)this + 0x18);
    do {
      FUN_0068ffb0((int *)puVar3[1],param_1);
      puVar1 = (undefined4 *)*puVar3;
      puVar3 = puVar3 + 2;
      iVar2 = iVar2 + -1;
      *puVar1 = in_XMM0_Da;
    } while (iVar2 != 0);
  }
  return;
}

