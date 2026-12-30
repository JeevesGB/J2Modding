// FUN_009966e8 at 009966e8

int __thiscall
FUN_009966e8(undefined4 *param_1,uint param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  param_1[0x7e] = param_4;
  param_1[0x7f] = param_5;
  puVar3 = param_3;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *param_3 = param_1[1];
  param_3[4] = param_1[2];
  param_3[5] = param_1[3];
  param_3[6] = param_1[5];
  param_3[7] = param_1[6];
  param_3[8] = param_1[4];
  param_1[0x80] = *param_1;
  uVar1 = FUN_00995db7(param_2 & 1);
  param_3[1] = uVar1;
  uVar1 = FUN_00995db7(param_2 & 2);
  param_3[2] = uVar1;
  uVar1 = FUN_00995db7(param_2 & 4);
  param_3[3] = uVar1;
  return param_1[0x7e] - param_4;
}

