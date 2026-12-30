// FUN_006b0e49 at 006b0e49

undefined4 * __thiscall
FUN_006b0e49(void *this,char *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  FUN_006ade1c(this,param_1,param_2,param_6,param_7);
  *(undefined4 *)((int)this + 0x60) = param_5;
  *(undefined2 *)((int)this + 100) = param_3;
  *(undefined4 *)((int)this + 0x68) = param_4;
  *(undefined ***)this = &PTR_FUN_006e0fe0;
  return this;
}

