// FUN_00775ec7 at 00775ec7

undefined4 FUN_00775ec7(undefined1 *param_1,int param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  
  if (param_2 + -0xb < (int)param_4) {
    FUN_00762a94(4,0x6c,0x6e,s___crypto_rsa_rsa_pk1_c_00c858ac,0x49);
    return 0;
  }
  *param_1 = 0;
  uVar1 = (param_2 - param_4) - 3;
  param_1[1] = 1;
  puVar4 = (undefined4 *)(param_1 + 2);
  for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = uVar1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar4 = 0xff;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  puVar3 = (undefined1 *)((int)(param_1 + 2) + uVar1);
  uVar1 = param_4 >> 2;
  *puVar3 = 0;
  puVar4 = (undefined4 *)(puVar3 + 1);
  for (; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return 1;
}

