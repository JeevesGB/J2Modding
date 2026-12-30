// FUN_004c0265 at 004c0265

void FUN_004c0265(void)

{
  int in_EAX;
  undefined4 *puVar1;
  
  *(undefined4 *)(in_EAX + 0x10) = 0;
  FUN_0056e550();
  FUN_0056e7d0();
  puVar1 = (undefined4 *)FUN_0056e950(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar1 = ThreadCmd_writeTextureToStream::vftable;
    puVar1[4] = 0;
    puVar1[5] = 0;
    FUN_0040c639();
    FUN_0042a213();
  }
  FUN_0056e870();
  FUN_0040c61c((int *)&stack0x00000008);
  return;
}

