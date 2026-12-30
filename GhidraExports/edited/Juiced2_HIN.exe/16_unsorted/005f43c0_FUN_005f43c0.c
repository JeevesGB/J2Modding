// FUN_005f43c0 at 005f43c0

void __thiscall FUN_005f43c0(void *this,float param_1)

{
  undefined4 *puVar1;
  
  if ((DAT_00781080 != 0) && (param_1 != *(float *)((int)this + 0x1c8))) {
    *(float *)((int)this + 0x1c8) = param_1;
    FUN_0056e550();
    FUN_0056e7d0();
    puVar1 = (undefined4 *)FUN_0056e950(0x14);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0056ef40();
      *puVar1 = ThreadCmd_setGamma::vftable;
      puVar1[4] = param_1;
    }
    FUN_0056e870();
  }
  return;
}

