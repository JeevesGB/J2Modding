// FUN_00643330 at 00643330

undefined4 __thiscall FUN_00643330(void *this,undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  char local_400 [1024];
  
  uVar1 = FUN_00642f70();
  if (uVar1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(uVar1 + 0xc);
    }
    return 1;
  }
  if (*(int *)((int)this + 0x8c) != 0) {
    FUN_00570730(extraout_ECX,local_400,"%s\\%s");
    uVar2 = (**(code **)(**(int **)((int)this + 0x14) + 4))(local_400,param_2);
    return uVar2;
  }
  return 0;
}

