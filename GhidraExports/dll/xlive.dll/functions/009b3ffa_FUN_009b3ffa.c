// FUN_009b3ffa at 009b3ffa

undefined4 __thiscall
FUN_009b3ffa(int param_1,uint param_2,int param_3,undefined4 *param_4,uint *param_5)

{
  undefined4 uVar1;
  
  if (param_3 == 1) {
    if (*param_5 < 4) goto LAB_009b40e8;
    uVar1 = *(undefined4 *)(param_1 + 0x230);
    goto LAB_009b40df;
  }
  if (param_3 == 2) {
    if (*param_5 < 4) goto LAB_009b40c9;
    uVar1 = *(undefined4 *)(param_1 + 0x234);
  }
  else if (param_3 == 4) {
    if (param_2 == 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x310);
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x180) + (param_2 & 0xffffff) * 8) + 0x84)
      ;
    }
    if (*param_5 < 4) goto LAB_009b40c9;
  }
  else {
    if (param_3 == 5) {
      if (*param_5 < 4) goto LAB_009b40e8;
      uVar1 = *(undefined4 *)(param_1 + 0x23c);
      goto LAB_009b40df;
    }
    if (param_3 != 6) {
      if (param_3 == 7) {
        if (*param_5 < 4) goto LAB_009b40e8;
        uVar1 = *(undefined4 *)(param_1 + 0x244);
      }
      else {
        if (param_3 != 10) {
          return 0x807a1009;
        }
        if (*param_5 < 4) {
LAB_009b40e8:
          uVar1 = 0x807a1001;
          goto LAB_009b40ed;
        }
        uVar1 = *(undefined4 *)(param_1 + 0x314);
      }
LAB_009b40df:
      *param_4 = uVar1;
      uVar1 = 0;
LAB_009b40ed:
      *param_5 = 4;
      return uVar1;
    }
    if (*param_5 < 4) goto LAB_009b40c9;
    uVar1 = *(undefined4 *)(param_1 + 0x240);
  }
  *param_4 = uVar1;
LAB_009b40c9:
  *param_5 = 4;
  return 0;
}

