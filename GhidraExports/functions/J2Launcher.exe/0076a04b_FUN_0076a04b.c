// FUN_0076a04b at 0076a04b

undefined4 FUN_0076a04b(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((byte)DAT_00a2f760 & 1) != 0) {
    FUN_0076632a(5,0x14,s___crypto_mem_dbg_c_00c80084,0xe7);
    if ((((byte)DAT_00a2f760 & 2) != 0) || (iVar1 = FUN_0076618e(), DAT_00a2f778 != iVar1)) {
      uVar2 = 1;
    }
    FUN_0076632a(6,0x14,s___crypto_mem_dbg_c_00c80084,0xec);
    return uVar2;
  }
  return 0;
}

