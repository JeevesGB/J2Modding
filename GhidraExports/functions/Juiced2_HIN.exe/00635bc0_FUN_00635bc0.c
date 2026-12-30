// FUN_00635bc0 at 00635bc0

void __thiscall FUN_00635bc0(void *this,undefined4 param_1)

{
  code *pcVar1;
  
  *(int *)((int)this + 0x204) = *(int *)((int)this + 0x204) + 1;
  if (*(int *)((int)this + 0x204) == *(int *)((int)this + 0x224) + -1) {
    (**(code **)(*(int *)this + 0x34))(param_1);
    pcVar1 = *(code **)(*(int *)this + 0x30);
    *(undefined4 *)((int)this + 0x204) = 0;
    (*pcVar1)(param_1);
    FUN_00635bc0(this,param_1);
    (**(code **)(*(int *)this + 0x2c))(param_1);
    FUN_00635bc0(this,param_1);
    (**(code **)(*(int *)this + 0x2c))(param_1);
  }
  return;
}

