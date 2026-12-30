// FUN_007762b3 at 007762b3

undefined4 FUN_007762b3(undefined4 *param_1,int param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 < (int)param_4) {
    uVar3 = 0x46;
    uVar2 = 0x6e;
  }
  else {
    if (param_2 <= (int)param_4) {
      for (uVar1 = param_4 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *param_1 = *param_3;
        param_3 = param_3 + 1;
        param_1 = param_1 + 1;
      }
      for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
        *(undefined1 *)param_1 = *(undefined1 *)param_3;
        param_3 = (undefined4 *)((int)param_3 + 1);
        param_1 = (undefined4 *)((int)param_1 + 1);
      }
      return 1;
    }
    uVar3 = 0x4c;
    uVar2 = 0x7a;
  }
  FUN_00762a94(4,0x6b,uVar2,s___crypto_rsa_rsa_none_c_00c858dc,uVar3);
  return 0;
}

