// FUN_007618fb at 007618fb

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_007618fb(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  if (param_2 == 0) {
    bVar3 = false;
  }
  else {
    puVar1 = (undefined4 *)FUN_007635ad(8,s___crypto_x509_x509_lu_c_00c7dae8,0x16c);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00762a94(0xb,0x7d,0x41,s___crypto_x509_x509_lu_c_00c7dae8,0x16f);
      bVar3 = false;
    }
    else {
      *puVar1 = 2;
      puVar1[1] = param_2;
      FUN_0076632a(9,0xb,s___crypto_x509_x509_lu_c_00c7dae8,0x175);
      FUN_0076161c(puVar1);
      iVar2 = FUN_007616fd(*(undefined4 *)(param_1 + 4),puVar1);
      bVar3 = iVar2 == 0;
      if (bVar3) {
        FUN_00765e2c(*(undefined4 *)(param_1 + 4),puVar1);
      }
      else {
        FUN_0076165a();
        FUN_0076374b(puVar1);
        FUN_00762a94(0xb,0x7d,0x65,s___crypto_x509_x509_lu_c_00c7dae8,0x17d);
      }
      FUN_0076632a(10,0xb,s___crypto_x509_x509_lu_c_00c7dae8,0x182);
    }
  }
  return bVar3;
}

