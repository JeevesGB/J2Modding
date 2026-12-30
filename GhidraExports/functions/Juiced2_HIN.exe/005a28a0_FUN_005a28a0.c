// FUN_005a28a0 at 005a28a0

void __thiscall FUN_005a28a0(void *this,undefined4 *param_1,uint *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3 * 100 + *(int *)((int)this + 0x60);
  *param_1 = *(undefined4 *)(iVar1 + 0x54);
  if (*(int *)(iVar1 + 0xc) != 0) {
    *param_2 = *(uint *)(iVar1 + 8) / 3;
    return;
  }
  *param_2 = *(int *)(iVar1 + 8) - 1;
  return;
}

