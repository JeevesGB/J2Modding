// thunk_FUN_00777921 at 007779eb

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 thunk_FUN_00777921(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iStack_8;
  
  puVar3 = (undefined4 *)0x0;
  iVar2 = 0;
  iStack_8 = 0;
  if ((((param_1 == 0) || (iVar2 = FUN_00769f19(param_1), iVar2 != 0)) &&
      ((param_2 == 0 || (iStack_8 = FUN_00769f19(param_2), iStack_8 != 0)))) &&
     (puVar3 = (undefined4 *)FUN_007635ad(0xc,s___crypto_x509v3_v3_utl_c_00c85a40,0x59),
     puVar3 != (undefined4 *)0x0)) {
    if (*param_3 == 0) {
      iVar1 = FUN_00765f7b();
      *param_3 = iVar1;
      if (iVar1 == 0) goto LAB_007779a5;
    }
    *puVar3 = 0;
    puVar3[1] = iVar2;
    puVar3[2] = iStack_8;
    iVar1 = FUN_00765e2c(*param_3,puVar3);
    if (iVar1 != 0) {
      return 1;
    }
  }
LAB_007779a5:
  FUN_00762a94(0x22,0x69,0x41,s___crypto_x509v3_v3_utl_c_00c85a40,0x61);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0076374b(puVar3);
  }
  if (iVar2 != 0) {
    FUN_0076374b(iVar2);
  }
  if (iStack_8 != 0) {
    FUN_0076374b(iStack_8);
  }
  return 0;
}

