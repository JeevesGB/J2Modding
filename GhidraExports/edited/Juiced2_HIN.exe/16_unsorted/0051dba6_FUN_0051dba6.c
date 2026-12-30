// FUN_0051dba6 at 0051dba6

undefined4 __thiscall FUN_0051dba6(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)((int)this + 0xc) = uVar1;
  return 1;
}

