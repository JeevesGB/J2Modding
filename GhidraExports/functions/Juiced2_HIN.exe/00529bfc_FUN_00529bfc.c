// FUN_00529bfc at 00529bfc

undefined4 __thiscall FUN_00529bfc(void *this,void *param_1)

{
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc) = 1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  FUN_00529dea((int)this);
  FUN_00529d59(param_1,(int)this);
  return 1;
}

