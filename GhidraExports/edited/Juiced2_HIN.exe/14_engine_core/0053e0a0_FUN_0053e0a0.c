// FUN_0053e0a0 at 0053e0a0

void __thiscall FUN_0053e0a0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x90);
  if (iVar2 != *(int *)((int)this + 0x94)) {
    do {
      puVar1 = *(undefined4 **)(iVar2 + 0x20);
      if (puVar1 != *(undefined4 **)(iVar2 + 0x24)) {
        do {
          *puVar1 = param_1;
          puVar1 = puVar1 + 3;
        } while (puVar1 != *(undefined4 **)(iVar2 + 0x24));
      }
      iVar2 = iVar2 + 0x30;
    } while (iVar2 != *(int *)((int)this + 0x94));
  }
  return;
}

