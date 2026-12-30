// FUN_00769f3f at 00769f3f

uint FUN_00769f3f(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = DAT_00a2f760;
  FUN_0076632a(9,0x14,s___crypto_mem_dbg_c_00c80084,0xa1);
  if (param_1 == 0) {
    DAT_00a2f760 = 0;
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 2) {
        if ((((DAT_00a2f760 & 1) != 0) && (DAT_00a2f774 != 0)) &&
           (DAT_00a2f774 = DAT_00a2f774 + -1, DAT_00a2f774 == 0)) {
          DAT_00a2f760 = DAT_00a2f760 | 2;
          FUN_0076632a(10,0x1b,s___crypto_mem_dbg_c_00c80084,0xd4);
        }
        goto LAB_0076a034;
      }
      if ((param_1 != 3) || ((DAT_00a2f760 & 1) == 0)) goto LAB_0076a034;
      if (DAT_00a2f774 == 0) {
LAB_00769f9f:
        FUN_0076632a(10,0x14,s___crypto_mem_dbg_c_00c80084,0xbd);
        FUN_0076632a(9,0x1b,s___crypto_mem_dbg_c_00c80084,0xc3);
        FUN_0076632a(9,0x14,s___crypto_mem_dbg_c_00c80084,0xc4);
        DAT_00a2f760 = DAT_00a2f760 & 0xfffffffd;
        DAT_00a2f778 = FUN_0076618e();
      }
      else {
        iVar2 = FUN_0076618e();
        if (DAT_00a2f778 != iVar2) goto LAB_00769f9f;
      }
      DAT_00a2f774 = DAT_00a2f774 + 1;
      goto LAB_0076a034;
    }
    DAT_00a2f760 = 3;
  }
  DAT_00a2f774 = 0;
LAB_0076a034:
  FUN_0076632a(10,0x14,s___crypto_mem_dbg_c_00c80084,0xdd);
  return uVar1;
}

