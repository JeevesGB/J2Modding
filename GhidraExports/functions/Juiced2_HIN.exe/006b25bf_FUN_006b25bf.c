// FUN_006b25bf at 006b25bf

undefined4 * __thiscall FUN_006b25bf(void *this,undefined4 param_1)

{
  FUN_006a9f35(this,"CMassiveRecordImpression");
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined ***)this = &PTR_FUN_006dffa0;
  *(undefined4 *)((int)this + 0x14) = param_1;
  FUN_006b2541(this,param_1);
  return this;
}

