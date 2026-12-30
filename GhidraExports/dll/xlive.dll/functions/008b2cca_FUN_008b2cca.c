// FUN_008b2cca at 008b2cca

undefined4 __thiscall FUN_008b2cca(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_3 = 1;
  iVar3 = *(int *)(param_1 + 0xb8);
  if (iVar3 != 1) {
    if (iVar3 == 2) {
      if (*param_2 == 0) {
        iVar3 = 5;
        puVar4 = (undefined4 *)(param_1 + 0xdc);
        do {
          iVar1 = FUN_0088f1f8(*puVar4);
          if (((iVar1 != 0) && (psVar2 = (short *)FUN_0088f1f8(*puVar4), *psVar2 != 0)) ||
             (iVar3 == 1)) {
            FUN_0093accb(*(undefined4 *)(param_1 + 200 + iVar3 * 4),0xff);
            break;
          }
          iVar3 = iVar3 + -1;
          puVar4 = puVar4 + -1;
        } while (iVar3 != 0);
        goto LAB_008b2d42;
      }
    }
    else if (iVar3 != 4) goto LAB_008b2d42;
  }
  FUN_008b2b28();
LAB_008b2d42:
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return 0;
}

