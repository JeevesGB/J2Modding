// FUN_00540b40 at 00540b40

void __thiscall FUN_00540b40(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x1c);
  *(undefined4 *)(iVar1 + 0x3c) = *param_1;
  *(undefined4 *)(iVar1 + 0x40) = param_1[1];
  *(undefined4 *)(iVar1 + 0x44) = param_1[2];
  return;
}

