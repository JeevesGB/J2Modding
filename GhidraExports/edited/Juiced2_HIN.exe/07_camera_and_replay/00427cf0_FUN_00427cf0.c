// FUN_00427cf0 at 00427cf0

void __thiscall FUN_00427cf0(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)this;
  uVar3 = 0;
  if (*(int *)((int)this + 4) - iVar2 >> 3 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar2 + uVar3 * 8);
      if (param_1 == puVar1[1]) {
        *puVar1 = 0x41200000;
      }
      iVar2 = *(int *)this;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)((int)this + 4) - iVar2 >> 3));
  }
  return;
}

