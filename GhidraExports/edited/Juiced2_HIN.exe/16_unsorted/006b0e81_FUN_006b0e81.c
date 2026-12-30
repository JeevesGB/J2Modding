// FUN_006b0e81 at 006b0e81

undefined4 * __thiscall
FUN_006b0e81(void *this,char *param_1,undefined4 param_2,ushort param_3,undefined4 param_4,
            int param_5)

{
  FUN_006ade1c(this,param_1,param_2,param_4,param_5);
  *(uint *)((int)this + 0x60) = (uint)param_3;
  *(undefined ***)this = &PTR_FUN_006e1008;
  return this;
}

