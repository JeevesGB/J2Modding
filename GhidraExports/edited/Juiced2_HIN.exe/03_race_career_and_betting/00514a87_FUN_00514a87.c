// FUN_00514a87 at 00514a87

undefined4 __thiscall FUN_00514a87(void *this,void *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0xc) = 0;
  FUN_00514baa(param_1,(int)this);
  *(undefined4 *)((int)this + 0x10) = 0x40400000;
  uVar1 = FUN_0056a1a0("MSG_CONTINUE",0);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  uVar1 = FUN_0056a1a0("MSG_CONTINUE_ICON",0);
  *(undefined4 *)((int)this + 0x18) = uVar1;
  return 1;
}

