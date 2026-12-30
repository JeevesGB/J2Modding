// FUN_00540c40 at 00540c40

void __thiscall
FUN_00540c40(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
            )

{
  *(undefined4 *)((int)this + 0x8c) = 1;
  *(undefined4 *)((int)this + 0x7c) = *param_1;
  *(undefined4 *)((int)this + 0x80) = param_1[1];
  *(undefined4 *)((int)this + 0x84) = param_1[2];
  *(undefined4 *)((int)this + 0x90) = param_2;
  *(undefined4 *)((int)this + 0x94) = param_3;
  *(undefined4 *)((int)this + 0x98) = param_4;
  return;
}

