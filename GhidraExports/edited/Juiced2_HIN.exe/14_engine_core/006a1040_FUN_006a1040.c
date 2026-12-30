// FUN_006a1040 at 006a1040

void __thiscall FUN_006a1040(void *this,undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 100);
  *param_1 = *(undefined4 *)(iVar1 + 0x10 + param_3 * 0x1c);
  *param_2 = *(undefined4 *)(iVar1 + param_3 * 0x1c + 8);
  return;
}

