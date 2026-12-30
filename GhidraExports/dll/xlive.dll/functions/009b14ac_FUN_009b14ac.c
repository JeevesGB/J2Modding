// FUN_009b14ac at 009b14ac

uint * __thiscall FUN_009b14ac(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar2 = param_3;
  puVar3 = (uint *)(param_1 + 8 + (param_2 & 3) * 4);
  uVar4 = param_2;
  while( true ) {
    if (*puVar3 == 0) {
      return (uint *)0x0;
    }
    puVar3 = (uint *)*puVar3;
    if ((*puVar3 == param_2) && (puVar3[1] == uVar2)) break;
    uVar1 = uVar4 >> 2;
    uVar4 = uVar1 | param_3 << 0x1e;
    param_3 = param_3 >> 2;
    puVar3 = puVar3 + (uVar1 & 3) + 2;
  }
  return puVar3;
}

