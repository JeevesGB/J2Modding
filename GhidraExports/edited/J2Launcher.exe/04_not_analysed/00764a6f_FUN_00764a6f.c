// FUN_00764a6f at 00764a6f

undefined4 FUN_00764a6f(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (0x40 < *(int *)(*param_1 + 8)) {
    FUN_0076630c(s___crypto_evp_digest_c_00c7f13c,0xe6,s_ctx_>digest_>md_size_<__EVP_MAX__00c7f154);
  }
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*param_1 + 8);
  }
  if (*(code **)(*param_1 + 0x20) != (code *)0x0) {
    (**(code **)(*param_1 + 0x20))(param_1);
    param_1[2] = param_1[2] | 2;
  }
  uVar3 = *(uint *)(*param_1 + 0x44);
  puVar4 = (undefined4 *)param_1[3];
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return uVar1;
}

