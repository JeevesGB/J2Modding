// FUN_009424db at 009424db

int FUN_009424db(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  short *psVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *(undefined4 *)(param_2 + 8) = 0;
    puVar4 = (undefined4 *)0x0;
    if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_00ab6664)) &&
        (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_00ab6448 + ((param_1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar3 + 1) & 1) != 0)) && (*psVar3 == (short)(param_1 >> 0x10))) {
      puVar4 = *(undefined4 **)(psVar3 + 2);
    }
    if (puVar4 == (undefined4 *)0x0) {
      iVar2 = -0x7fcffff6;
    }
    else {
      puVar1 = (undefined4 *)puVar4[3];
      FUN_0096cd93(puVar1);
      while (((DAT_00ab63ac == (code *)0x0 ||
              ((iVar2 = (*DAT_00ab63ac)(*puVar4,param_2), -1 < iVar2 &&
               ((*(int *)(param_2 + 8) == 0 || (*(int *)(param_2 + 4) == 10)))))) &&
             (iVar2 = (*(code *)puVar4[7])(*puVar4,param_2,puVar4[8]), -1 < iVar2))) {
        if (((*(int *)(param_2 + 8) != 0) && (*(int *)(param_2 + 4) != 10)) ||
           (puVar4 = (undefined4 *)puVar4[1], puVar4 == (undefined4 *)0x0)) break;
      }
      FUN_0093e242(puVar1);
      if (((*(byte *)(puVar1 + 5) & 1) != 0) && (puVar1[4] == 0)) {
        FUN_009420b0(*puVar1);
      }
    }
  }
  return iVar2;
}

