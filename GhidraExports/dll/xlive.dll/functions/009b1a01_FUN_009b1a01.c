// FUN_009b1a01 at 009b1a01

undefined4 __thiscall FUN_009b1a01(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  
  uVar2 = param_3;
  uVar5 = param_2;
  puVar3 = (uint *)param_1[(param_2 & 3) + 2];
  while( true ) {
    puVar6 = puVar3;
    if (puVar6 == (uint *)0x0) {
      return 0;
    }
    if ((*puVar6 == param_2) && (puVar6[1] == uVar2)) break;
    uVar1 = uVar5 >> 2;
    uVar5 = uVar1 | param_3 << 0x1e;
    param_3 = param_3 >> 2;
    puVar3 = (uint *)puVar6[(uVar1 & 3) + 2];
    param_1 = puVar6;
  }
  uVar4 = FUN_009b14f8(param_1,uVar5 & 3);
  return uVar4;
}

