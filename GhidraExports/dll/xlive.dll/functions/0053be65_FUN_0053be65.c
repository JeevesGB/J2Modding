// FUN_0053be65 at 0053be65

undefined4 FUN_0053be65(int param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar1 = 0;
  do {
    uVar3 = *(uint *)(&DAT_00a6f070 + uVar1) & param_3;
    if ((((((uVar3 & 2) != 0) && (param_1 == *(int *)((int)&DAT_00a6f0ac + uVar1))) &&
         (param_2 == *(int *)((int)&DAT_00a6f0b0 + uVar1))) ||
        ((((uVar3 & 4) != 0 && (param_1 == *(int *)((int)&DAT_00a6f0ac + uVar1))) &&
         (param_2 == *(int *)((int)&DAT_00a6f0b0 + uVar1))))) ||
       ((((uVar3 & 1) != 0 && (param_1 == *(int *)((int)&DAT_00a6f078 + uVar1))) &&
        (param_2 == *(int *)((int)&DAT_00a6f07c + uVar1))))) break;
    uVar1 = uVar1 + 0x1a0;
    uVar4 = uVar4 + 1;
  } while (uVar1 < 0x680);
  if (uVar4 < 4) {
    *param_4 = uVar4;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80070525;
  }
  return uVar2;
}

