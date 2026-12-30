// FUN_00764861 at 00764861

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_00764861(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *local_8;
  
  puVar1 = param_1;
  local_8 = (undefined4 *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[2] != 0) {
      FUN_00766393(param_1[2] + 8,1,10,s___crypto_asn1_x_pubkey_c_00c7f120,0x111);
      return (undefined4 *)puVar1[2];
    }
    if (param_1[1] != 0) {
      uVar2 = FUN_0076c1d1(*(undefined4 *)*param_1);
      local_8 = (undefined4 *)FUN_00762eb9();
      if (local_8 == (undefined4 *)0x0) {
        uVar4 = 0x11a;
        uVar2 = 0x41;
      }
      else {
        uVar4 = FUN_00762f00(uVar2);
        *local_8 = uVar4;
        param_1 = (undefined4 *)((undefined4 *)puVar1[1])[2];
        iVar3 = FUN_0077041f(uVar2,&local_8,&param_1,*(undefined4 *)puVar1[1]);
        if (iVar3 != 0) {
          puVar1[2] = local_8;
          FUN_00766393(local_8 + 2,1,10,s___crypto_asn1_x_pubkey_c_00c7f120,0x173);
          return local_8;
        }
        uVar4 = 0x16e;
        uVar2 = 0x66;
      }
      FUN_00762a94(0xb,0x77,uVar2,s___crypto_asn1_x_pubkey_c_00c7f120,uVar4);
      if (local_8 != (undefined4 *)0x0) {
        FUN_00762fb8(local_8);
      }
    }
  }
  return (undefined4 *)0x0;
}

