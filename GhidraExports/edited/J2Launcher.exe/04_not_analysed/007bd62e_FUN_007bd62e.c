// FUN_007bd62e at 007bd62e

undefined4 * FUN_007bd62e(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (param_1 == (int *)0x0) {
    uVar8 = 0xf4;
    uVar7 = 0xc3;
LAB_007bd65d:
    FUN_00762a94(0x14,0xba,uVar7,s___ssl_ssl_lib_c_00c8aba0,uVar8);
    return (undefined4 *)0x0;
  }
  if (*param_1 == 0) {
    uVar8 = 0xf9;
    uVar7 = 0xe4;
    goto LAB_007bd65d;
  }
  puVar2 = (undefined4 *)FUN_007635ad(0x108,s___ssl_ssl_lib_c_00c8aba0,0xfd);
  if (puVar2 == (undefined4 *)0x0) goto LAB_007bd7e4;
  puVar5 = puVar2;
  for (iVar3 = 0x42; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar2[0x3d] = param_1[0x29];
  puVar2[0x3e] = param_1[0x2a];
  puVar2[0x3f] = param_1[0x2b];
  if (param_1[0x2c] == 0) {
    puVar2[0x25] = 0;
LAB_007bd6ea:
    puVar2[0x18] = param_1[0x2d];
    puVar2[0x19] = param_1[0x2e];
    puVar2[0x1a] = param_1[0x2f];
    puVar2[0x31] = param_1[0x30];
    uVar1 = param_1[0x31];
    puVar2[0x26] = uVar1;
    if (0x20 < uVar1) {
      FUN_0076630c(s___ssl_ssl_lib_c_00c8aba0,0x124,s_s_>sid_ctx_length_<__sizeof_s_>s_00c8abe0);
    }
    piVar4 = param_1 + 0x32;
    piVar6 = puVar2 + 0x27;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar6 = piVar6 + 1;
    }
    puVar2[0x32] = param_1[0x3a];
    puVar2[0x30] = param_1[0x3b];
    iVar3 = FUN_00765ab1();
    puVar2[0x1c] = iVar3;
    if (iVar3 != 0) {
      FUN_00765c20(iVar3,param_1[0x3c]);
      puVar2[0xb] = param_1[0x3d];
      FUN_00766393(param_1 + 0x18,1,0xc,s___ssl_ssl_lib_c_00c8aba0,0x133);
      puVar2[0x38] = 0;
      puVar2[0x36] = param_1;
      iVar3 = *param_1;
      puVar2[2] = iVar3;
      iVar3 = (**(code **)(iVar3 + 4))(puVar2);
      if (iVar3 != 0) {
        puVar2[0x3c] = 1;
        puVar2[9] = (uint)(*(undefined1 **)(*param_1 + 0x10) != &LAB_007bd365);
        FUN_007bd513(puVar2);
        FUN_00765637(1,puVar2,puVar2 + 0x39);
        return puVar2;
      }
    }
  }
  else {
    iVar3 = FUN_007c08d1(param_1[0x2c]);
    puVar2[0x25] = iVar3;
    if (iVar3 != 0) goto LAB_007bd6ea;
  }
  if (puVar2[0x25] != 0) {
    FUN_007c0a0b(puVar2[0x25]);
  }
  if (puVar2[0x36] != 0) {
    FUN_007bd18b(puVar2[0x36]);
  }
  FUN_0076374b(puVar2);
LAB_007bd7e4:
  FUN_00762a94(0x14,0xba,0x41,s___ssl_ssl_lib_c_00c8aba0,0x14e);
  return (undefined4 *)0x0;
}

