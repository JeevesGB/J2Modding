// FUN_005aa520 at 005aa520

undefined4 __thiscall FUN_005aa520(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x188) = uVar1;
  return 1;
}

