// FUN_007c0c84 at 007c0c84

undefined4 * FUN_007c0c84(void)

{
  undefined4 *puVar1;
  __time32_t _Var2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_007635ad(200,s___ssl_ssl_sess_c_00c8b4e4,0x6e);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00762a94(0x14,0xbd,0x41,s___ssl_ssl_sess_c_00c8b4e4,0x71);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar4 = puVar1;
    for (iVar3 = 0x32; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar1[0x26] = 1;
    puVar1[0x27] = 1;
    puVar1[0x28] = 0x130;
    _Var2 = FID_conflict___time32((__time32_t *)0x0);
    puVar1[0x30] = 0;
    puVar1[0x31] = 0;
    puVar1[0x2a] = 0;
    puVar1[0x29] = _Var2;
    FUN_00765637(3,puVar1,puVar1 + 0x2e);
  }
  return puVar1;
}

