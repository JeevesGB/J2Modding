// FUN_0076aca0 at 0076aca0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0076aca0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_818 [2048];
  undefined1 local_18 [4];
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  local_14 = local_818;
  local_10 = 0x800;
  FUN_0076a146(s_doapr___00c800d4,s____crypto_bio_b_print_c_00c800af + 1,0x31a);
  FUN_0076a854(&local_14,&local_8,&local_10,&local_c,local_18);
  if (local_8 == 0) {
    uVar1 = FUN_00761deb(param_1,local_818,local_c);
  }
  else {
    uVar1 = FUN_00761deb(param_1,local_8,local_c);
    FUN_0076374b(local_8);
  }
  FUN_0076a1eb();
  return uVar1;
}

