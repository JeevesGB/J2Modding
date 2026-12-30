// FUN_004038b7 at 004038b7

undefined4 __thiscall
FUN_004038b7(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if ((*(int *)((int)this + 8) == 0) || (*(int *)((int)this + 0xc) != 0)) {
    param_7 = 0;
  }
  else {
    (**(code **)(**(int **)((int)this + 8) + 0x14))
              (param_1,param_2,param_6,param_7,&param_6,&param_7);
    (**(code **)(**(int **)((int)this + 8) + 0x58))(param_7,param_4);
    (**(code **)(**(int **)((int)this + 8) + 0x50))(param_7,param_3);
    (**(code **)(**(int **)((int)this + 8) + 0x6c))(param_7,param_5);
    (**(code **)(**(int **)((int)this + 8) + 0x28))(param_7);
  }
  return param_7;
}

