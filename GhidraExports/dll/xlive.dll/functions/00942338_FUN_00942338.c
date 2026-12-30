// FUN_00942338 at 00942338

undefined4 FUN_00942338(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  short *psVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)0x0;
  if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_00ab6664)) &&
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_00ab6448 + (param_1 >> 9 & 0x7f) * 4)),
      (*(byte *)(psVar2 + 1) & 1) != 0)) && (*psVar2 == (short)(param_1 >> 0x10))) {
    puVar5 = *(uint **)(psVar2 + 2);
  }
  if (puVar5 == (uint *)0x0) {
    uVar3 = 0x8030000a;
  }
  else {
    uVar4 = puVar5[6];
    while( true ) {
      uVar1 = *(uint *)(uVar4 + 0x2c);
      if ((uVar1 <= param_2) && (param_2 < *(int *)(uVar4 + 0x30) + uVar1)) {
        uVar3 = FUN_009421c0(puVar5[8],param_3,(param_2 - uVar1) * 0x34 + *(int *)(uVar4 + 0x1c),
                             param_1,param_4);
        return uVar3;
      }
      uVar4 = *(uint *)(uVar4 + 0x28);
      if (uVar4 == 0) break;
      puVar5 = (uint *)puVar5[1];
      param_1 = *puVar5;
    }
    uVar3 = 0x80300007;
  }
  return uVar3;
}

