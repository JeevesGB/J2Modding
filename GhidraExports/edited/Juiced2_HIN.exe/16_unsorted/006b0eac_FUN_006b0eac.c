// FUN_006b0eac at 006b0eac

undefined4 * __thiscall
FUN_006b0eac(void *this,char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  FUN_006b0ded(this,param_1,param_2,*(undefined2 *)((int)this + 0x60),
               *(undefined4 *)((int)this + 100),param_5,param_6);
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined2 *)((int)this + 0x6c) = 0;
  *(undefined ***)this = &PTR_FUN_006e1030;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  return this;
}

