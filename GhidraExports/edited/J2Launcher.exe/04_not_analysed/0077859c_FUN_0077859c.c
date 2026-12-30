// FUN_0077859c at 0077859c

undefined4 FUN_0077859c(int param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x14) != 0)) &&
     (pcVar1 = *(code **)(*(int *)(param_1 + 0x14) + 4), pcVar1 != (code *)0x0)) {
    uVar2 = (*pcVar1)(*(int *)(param_1 + 0x18),param_2);
    return uVar2;
  }
  FUN_00762a94(0x22,0x8e,0x94,s___crypto_x509v3_v3_conf_c_00c85a94,400);
  return 0;
}

