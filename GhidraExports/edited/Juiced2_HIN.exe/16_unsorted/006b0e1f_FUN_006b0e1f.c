// FUN_006b0e1f at 006b0e1f

undefined4 * __thiscall
FUN_006b0e1f(void *this,char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  FUN_006ade1c(this,param_1,param_2,param_4,param_5);
  *(undefined4 *)((int)this + 0x60) = param_3;
  *(undefined ***)this = &PTR_FUN_006e0fb8;
  return this;
}

