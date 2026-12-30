// FUN_0076d356 at 0076d356

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0076d356(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_58 [64];
  undefined1 local_18 [16];
  undefined4 local_8;
  
  local_8 = 0x76d361;
  iVar4 = 0;
  piVar2 = (int *)(*param_1 + 0x2c);
  do {
    if (*piVar2 == 0) break;
    if (*param_4 == *piVar2) {
      FUN_0076494c(local_18);
      FUN_00764b42(local_18,param_1);
      FUN_00764a6f(local_18,local_58,&local_8);
      FUN_00764ae1(local_18);
      pcVar1 = (code *)((undefined4 *)*param_1)[10];
      if (pcVar1 == (code *)0x0) {
        FUN_00762a94(6,0x6c,0x69,s___crypto_evp_p_verify_c_00c848e8,0x5e);
        return 0;
      }
      uVar3 = (*pcVar1)(*(undefined4 *)*param_1,local_58,local_8,param_2,param_3,param_4[3]);
      return uVar3;
    }
    iVar4 = iVar4 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar4 < 4);
  FUN_00762a94(6,0x6c,0x6e,s___crypto_evp_p_verify_c_00c848e8,0x55);
  return 0xffffffff;
}

