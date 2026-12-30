// FUN_009b80cb at 009b80cb

void __thiscall FUN_009b80cb(int *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    uVar3 = param_2 - 1 >> 1;
    puVar1 = *(uint **)(*param_1 + uVar3 * 4);
    puVar2 = *(uint **)(param_2 * 4 + *param_1);
    if (puVar1[3] < puVar2[3]) break;
    if ((puVar1[3] == puVar2[3]) && (puVar1[2] < puVar2[2])) {
      return;
    }
    *puVar2 = uVar3;
    *puVar1 = param_2;
    *(uint **)(*param_1 + uVar3 * 4) = puVar2;
    *(uint **)(param_2 * 4 + *param_1) = puVar1;
    param_2 = uVar3;
  }
  return;
}

