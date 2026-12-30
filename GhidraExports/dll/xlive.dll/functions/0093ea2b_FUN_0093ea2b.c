// FUN_0093ea2b at 0093ea2b

undefined4 FUN_0093ea2b(uint param_1,uint param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    *param_3 = 0;
    iVar5 = 0;
    if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_00ab6664)) &&
        (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_00ab6448 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar3 + 1) & 1) != 0)) && (*psVar3 == (short)(param_1 >> 0x10))) {
      iVar5 = *(int *)(psVar3 + 2);
    }
    if (iVar5 == 0) {
      uVar2 = 0x8030000a;
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x18);
      iVar6 = *(int *)(iVar5 + 0x20);
      while( true ) {
        uVar1 = *(uint *)(iVar4 + 0x2c);
        if ((uVar1 <= param_2) && (param_2 < *(int *)(iVar4 + 0x30) + uVar1)) {
          *param_3 = *(int *)((param_2 - uVar1) * 0x34 + 8 + *(int *)(iVar4 + 0x1c)) + iVar6;
          return 0;
        }
        iVar4 = *(int *)(iVar4 + 0x28);
        if (iVar4 == 0) break;
        iVar5 = *(int *)(iVar5 + 4);
        iVar6 = *(int *)(iVar5 + 0x20);
      }
      uVar2 = 0x80300007;
    }
  }
  return uVar2;
}

