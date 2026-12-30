// FUN_007653c3 at 007653c3

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_007653c3(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_EBX;
  undefined4 *local_8;
  
  if ((DAT_00a2f728 == 0) && (iVar1 = FUN_0076534e(), iVar1 == 0)) {
    return (undefined4 *)0x0;
  }
  FUN_0076632a(9,2,s___crypto_ex_data_c_00c7f408,300);
  local_8 = (undefined4 *)FUN_00769c61(DAT_00a2f728,&stack0xffffffec);
  if ((local_8 == (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)FUN_007635ad(0xc,s___crypto_ex_data_c_00c7f408,0x130),
     puVar2 != (undefined4 *)0x0)) {
    puVar2[2] = 0;
    *puVar2 = unaff_EBX;
    iVar1 = FUN_00765f7b();
    puVar2[1] = iVar1;
    if (iVar1 == 0) {
      FUN_0076374b();
    }
    else {
      FUN_00769b8a(DAT_00a2f728,puVar2);
      local_8 = puVar2;
    }
  }
  FUN_0076632a(10,2,s___crypto_ex_data_c_00c7f408,0x141);
  if (local_8 == (undefined4 *)0x0) {
    FUN_00762a94(0xf,0x69,0x41,s___crypto_ex_data_c_00c7f408,0x143);
  }
  return local_8;
}

