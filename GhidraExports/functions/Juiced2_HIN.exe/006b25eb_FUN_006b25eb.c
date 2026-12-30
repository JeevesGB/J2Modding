// FUN_006b25eb at 006b25eb

undefined4 * __thiscall
FUN_006b25eb(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006a9f35(this,"CMassiveRecord");
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined ***)this = &PTR_FUN_006e13bc;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  FUN_006b25bf((void *)((int)this + 0x20),2);
  FUN_006b25bf((void *)((int)this + 0x78),1);
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  return this;
}

