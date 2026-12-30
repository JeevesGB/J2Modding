// FUN_00533ff0 at 00533ff0

undefined4 __thiscall FUN_00533ff0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)
   (*(int *)(*(int *)((int)this + 0xa4) + 0x80) + 0x20 + *(int *)((int)this + 0x28) * 0x48) = uVar1;
  return 1;
}

