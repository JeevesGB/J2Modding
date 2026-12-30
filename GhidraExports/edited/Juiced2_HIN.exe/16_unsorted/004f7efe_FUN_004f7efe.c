// FUN_004f7efe at 004f7efe

undefined4 __thiscall FUN_004f7efe(void *this,int *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined2 *)((int)this + 0x4e) = uVar1;
  return 1;
}

