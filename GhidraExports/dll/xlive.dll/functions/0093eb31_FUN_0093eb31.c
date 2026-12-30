// FUN_0093eb31 at 0093eb31

undefined4 FUN_0093eb31(uint param_1,int param_2)

{
  short *psVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (undefined4 *)0x0;
    if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_00ab6664)) &&
        (psVar1 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_00ab6448 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar1 + 1) & 1) != 0)) && (*psVar1 == (short)(param_1 >> 0x10))) {
      puVar2 = *(undefined4 **)(psVar1 + 2);
    }
    for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2[6] == param_2) {
        return *puVar2;
      }
    }
  }
  return 0;
}

