// FUN_00776301 at 00776301

int FUN_00776301(undefined4 *param_1,int param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (param_2 < (int)param_4) {
    FUN_00762a94(4,0x6f,0x6d,s___crypto_rsa_rsa_none_c_00c858dc,0x5a);
    param_2 = -1;
  }
  else {
    puVar2 = param_1;
    for (uVar1 = param_2 - param_4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (uVar1 = param_2 - param_4 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    puVar2 = (undefined4 *)((int)param_1 + (param_2 - param_4));
    for (uVar1 = param_4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
    for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_3;
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
  }
  return param_2;
}

