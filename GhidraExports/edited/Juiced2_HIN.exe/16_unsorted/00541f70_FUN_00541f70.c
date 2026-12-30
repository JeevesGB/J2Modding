// FUN_00541f70 at 00541f70

undefined4 __thiscall FUN_00541f70(void *this,int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)**(undefined4 **)(*(int *)((int)this + 0xc0) + param_1 * 0x2c))();
  *param_2 = uVar1;
  return 0;
}

