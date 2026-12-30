// FUN_0048ed82 at 0048ed82

void __thiscall FUN_0048ed82(void *this,undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(*(int *)(*(int *)((int)this + 0x2c) + 0x14) + 0x18);
  puVar3 = (undefined4 *)
           ((uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200)) * 0x30 + iVar1 + 100);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

