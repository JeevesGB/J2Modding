// FUN_006aa86c at 006aa86c

void __thiscall FUN_006aa86c(void *this,undefined4 param_1)

{
  FUN_006aa782(this,0x2000);
  if ((*(byte *)((int)this + 0x1a) & 0xf0) == 0) {
    (**(code **)(**(int **)((int)this + 0x2c) + 8))(this,param_1);
  }
  return;
}

