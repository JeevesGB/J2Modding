// FUN_006ac919 at 006ac919

undefined4 * __thiscall FUN_006ac919(void *this,undefined2 param_1,undefined1 param_2)

{
  FUN_006a9f35(this,"CPortIndexPair");
  *(undefined1 *)((int)this + 0x14) = param_2;
  *(undefined2 *)((int)this + 0x16) = param_1;
  *(undefined ***)this = &PTR_FUN_006e0ac4;
  return this;
}

