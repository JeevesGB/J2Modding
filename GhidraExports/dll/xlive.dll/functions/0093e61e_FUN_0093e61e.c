// FUN_0093e61e at 0093e61e

undefined4 FUN_0093e61e(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short *psVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_00ab6664)) &&
        (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_00ab6448 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar3 + 1) & 1) != 0)) &&
       ((*psVar3 == (short)(param_1 >> 0x10) && (*(int *)(psVar3 + 2) != 0)))) {
      puVar1 = *(undefined4 **)(*(int *)(psVar3 + 2) + 4);
      if (puVar1 != (undefined4 *)0x0) {
        *param_2 = *puVar1;
      }
      return 0;
    }
    uVar2 = 0x8030000a;
  }
  return uVar2;
}

