// FUN_0076182a at 0076182a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool FUN_0076182a(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  
  if (param_2 == 0) {
    bVar3 = false;
  }
  else {
    puVar1 = (undefined4 *)FUN_007635ad(8,s___crypto_x509_x509_lu_c_00c7dae8,0x14a);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00762a94(0xb,0x7c,0x41,s___crypto_x509_x509_lu_c_00c7dae8,0x14d);
      bVar3 = false;
    }
    else {
      *puVar1 = 1;
      puVar1[1] = param_2;
      FUN_0076632a(9,0xb,s___crypto_x509_x509_lu_c_00c7dae8,0x153);
      FUN_0076161c(puVar1);
      iVar2 = FUN_007616fd(*(undefined4 *)(param_1 + 4),puVar1);
      bVar3 = iVar2 == 0;
      if (bVar3) {
        FUN_00765e2c(*(undefined4 *)(param_1 + 4),puVar1);
      }
      else {
        FUN_0076165a();
        FUN_0076374b(puVar1);
        FUN_00762a94(0xb,0x7c,0x65,s___crypto_x509_x509_lu_c_00c7dae8,0x15c);
      }
      FUN_0076632a(10,0xb,s___crypto_x509_x509_lu_c_00c7dae8,0x161);
    }
  }
  return bVar3;
}

