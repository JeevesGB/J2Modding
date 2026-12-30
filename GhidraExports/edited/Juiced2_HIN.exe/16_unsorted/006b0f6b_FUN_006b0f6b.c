// FUN_006b0f6b at 006b0f6b

undefined4 * __thiscall
FUN_006b0f6b(void *this,char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  FUN_006b0e49(this,param_1,param_2,*(undefined2 *)((int)this + 100),
               *(undefined4 *)((int)this + 0x68),param_5,param_6,param_7);
  *(undefined ***)this = &PTR_FUN_006e1080;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined2 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  return this;
}

