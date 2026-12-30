// FUN_004d2879 at 004d2879

undefined4 * FUN_004d2879(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int local_28;
  
  FUN_004d1876();
  iVar2 = FUN_006748a0();
  FUN_004d1876();
  FUN_004d296e();
  iVar2 = local_28 * 0xec + *(int *)(iVar2 + 0x40);
  if ((iVar2 != 0) && (param_2 = 0, *(int *)(iVar2 + 0xe0) - *(int *)(iVar2 + 0xdc) >> 2 != 0)) {
    do {
      iVar1 = *(int *)(*(int *)(iVar2 + 0xdc) + param_2 * 4);
      if (iVar1 != 0) {
        FUN_0056f0c0();
        do {
          if (*(int *)(iVar1 + 0x10c) == param_4) {
            *param_1 = *(undefined4 *)(iVar1 + 0x110);
            param_1[1] = *(undefined4 *)(iVar1 + 0x114);
            param_1[2] = *(undefined4 *)(iVar1 + 0x118);
            FUN_0056f0d0();
            goto LAB_004d293b;
          }
          FUN_0042a213();
        } while (iVar1 != 0);
      }
      param_2 = param_2 + 1;
    } while (param_2 < (uint)(*(int *)(iVar2 + 0xe0) - *(int *)(iVar2 + 0xdc) >> 2));
  }
  *param_1 = 0x3f800000;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
LAB_004d293b:
  FUN_004d24d1();
  return param_1;
}

