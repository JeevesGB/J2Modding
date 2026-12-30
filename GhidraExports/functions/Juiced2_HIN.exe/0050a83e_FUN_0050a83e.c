// FUN_0050a83e at 0050a83e

undefined4 __thiscall FUN_0050a83e(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x148);
  if (iVar1 == 5) {
    FUN_0050abe0();
  }
  else {
    if (iVar1 == 0xc) {
      iVar2 = FUN_00516b31(-1);
      iVar2 = FUN_0051b07e(iVar2);
      if (iVar2 != 0) {
        return 1;
      }
      FUN_0050acbd();
    }
    if ((iVar1 == 6) && ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7a) & 1) == 0)) {
      *(uint *)((int)this + 0x44) = (uint)(*(int *)((int)this + 0x44) == 0);
      FUN_0050a8a9();
    }
  }
  return 1;
}

