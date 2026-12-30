// FUN_0041daec at 0041daec

void FUN_0041daec(undefined4 param_1)

{
  undefined4 *puVar1;
  
  FUN_0056e550();
  FUN_0056e7d0();
  puVar1 = (undefined4 *)FUN_0056e950(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar1 = ThreadCmd_SetFastRender::vftable;
    puVar1[4] = param_1;
  }
  FUN_0056e870();
  return;
}

