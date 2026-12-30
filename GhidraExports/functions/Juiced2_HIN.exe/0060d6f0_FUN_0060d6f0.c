// FUN_0060d6f0 at 0060d6f0

void FUN_0060d6f0(int param_1)

{
  undefined4 *puVar1;
  
  if ((&DAT_0079e748)[param_1] != 0) {
    FUN_0056e550();
    FUN_0056e7d0();
    puVar1 = (undefined4 *)FUN_0056e950(0x14);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0056ef40();
      *puVar1 = ThreadCmd_SetNullStreamSource::vftable;
      puVar1[4] = param_1;
    }
    (&DAT_0079e748)[param_1] = 0;
    FUN_0056e870();
  }
  return;
}

