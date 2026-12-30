// FUN_00526b8e at 00526b8e

void __thiscall FUN_00526b8e(void *this,uint param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_004c5e2a(this);
  iVar1 = FUN_004c5fc5(iVar1);
  if (iVar1 != 0) {
    puVar2 = (uint *)(iVar1 + 0xdc);
    *puVar2 = *puVar2 ^ (*puVar2 ^ param_1) & 1;
  }
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
  return;
}

