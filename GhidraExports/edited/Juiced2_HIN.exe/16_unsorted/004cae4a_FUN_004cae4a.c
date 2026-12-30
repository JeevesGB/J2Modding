// FUN_004cae4a at 004cae4a

undefined4 __thiscall FUN_004cae4a(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)((int)this + 0x28) = uVar1;
  return 1;
}

