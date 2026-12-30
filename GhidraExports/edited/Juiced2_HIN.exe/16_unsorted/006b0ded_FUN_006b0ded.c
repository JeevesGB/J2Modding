// FUN_006b0ded at 006b0ded

undefined4 * __thiscall
FUN_006b0ded(void *this,char *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  FUN_006ade1c(this,param_1,param_2,param_5,param_6);
  *(undefined2 *)((int)this + 0x60) = param_3;
  *(undefined4 *)((int)this + 100) = param_4;
  *(undefined ***)this = &PTR_FUN_006e0f90;
  return this;
}

