// FUN_009469cd at 009469cd

undefined4 FUN_009469cd(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  short *psVar2;
  undefined4 uVar3;
  
  puVar1 = param_3;
  *param_3 = 0;
  if ((((param_2 == 0) || (DAT_00ab6664 <= (param_2 & 0xffff))) ||
      (psVar2 = (short *)((param_2 & 0x1ff) * 0xc +
                         *(int *)(&DAT_00ab6448 + ((param_2 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar2 + 1) & 1) == 0)) ||
     ((*psVar2 != (short)(param_2 >> 0x10) || (*(int *)(psVar2 + 2) == 0)))) {
    uVar3 = 0x8030000a;
  }
  else {
    uVar3 = FUN_0094683b(param_1,0,0,*(int *)(psVar2 + 2),&param_3);
    if (param_3 != (undefined4 *)0x0) {
      *puVar1 = *param_3;
    }
  }
  return uVar3;
}

