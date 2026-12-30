// FUN_00764368 at 00764368

undefined4 * FUN_00764368(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_007635ad(0x58,s___crypto_rsa_rsa_lib_c_00c7f08c,0x84);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00762a94(4,0x6a,0x41,s___crypto_rsa_rsa_lib_c_00c7f08c,0x87);
    return (undefined4 *)0x0;
  }
  uVar2 = FUN_00764354();
  puVar1[2] = uVar2;
  if (param_1 == 0) {
    uVar2 = FUN_0076e8db();
    puVar1[3] = uVar2;
LAB_007643ed:
    if (puVar1[3] != 0) {
      iVar3 = FUN_0076e8ea(puVar1[3]);
      puVar1[2] = iVar3;
      if (iVar3 == 0) {
        FUN_00762a94(4,0x6a,0x26,s___crypto_rsa_rsa_lib_c_00c7f08c,0x9f);
        FUN_0076e863(puVar1[3]);
        FUN_0076374b(puVar1);
        goto LAB_007643d9;
      }
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xe] = 1;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x13] = 0;
    puVar1[0xf] = *(undefined4 *)(puVar1[2] + 0x24);
    FUN_00765637(6,puVar1,puVar1 + 0xc);
    if ((*(code **)(puVar1[2] + 0x1c) != (code *)0x0) &&
       (iVar3 = (**(code **)(puVar1[2] + 0x1c))(puVar1), iVar3 == 0)) {
      if (puVar1[3] != 0) {
        FUN_0076e863(puVar1[3]);
      }
      FUN_0076564d(6,puVar1,puVar1 + 0xc);
      FUN_0076374b(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  else {
    iVar3 = FUN_0076e80c(param_1);
    if (iVar3 != 0) {
      puVar1[3] = param_1;
      goto LAB_007643ed;
    }
    FUN_00762a94(4,0x6a,0x26,s___crypto_rsa_rsa_lib_c_00c7f08c,0x91);
    FUN_0076374b(puVar1);
LAB_007643d9:
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}

