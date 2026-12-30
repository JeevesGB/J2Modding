// FUN_00534020 at 00534020

undefined4 __thiscall FUN_00534020(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)
   (*(int *)(*(int *)((int)this + 0xa4) + 0x80) + 0x24 + *(int *)((int)this + 0x28) * 0x48) = uVar1;
  return 1;
}

