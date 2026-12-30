// FUN_004d298d at 004d298d

undefined4 *
FUN_004d298d(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_004d1876();
  iVar1 = FUN_006748a0();
  FUN_004d1876();
  iVar2 = FUN_006748a0();
  iVar3 = FUN_004d1876();
  iVar1 = *(int *)(*(int *)(*(int *)(iVar3 + 0x8bc) + param_4 * 0x20) + param_5 * 4) * 0xec +
          *(int *)(iVar1 + 0x40);
  uVar4 = in_EAX * 0xec + *(int *)(iVar2 + 0x40);
  if (((iVar1 != 0) && (uVar4 != 0)) &&
     (param_4 = 0, *(int *)(iVar1 + 0xe0) - *(int *)(iVar1 + 0xdc) >> 2 != 0)) {
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xdc) + param_4 * 4);
      if (iVar2 != 0) {
        FUN_0056f0c0();
        do {
          if ((*(int *)(iVar2 + 0x10c) == 6) &&
             (FUN_004d2ab9(&param_5,(char *)(iVar2 + 0x88),uVar4), param_5 != 0)) {
            *param_1 = *(undefined4 *)(param_5 + 0x110);
            param_1[1] = *(undefined4 *)(param_5 + 0x114);
            param_1[2] = *(undefined4 *)(param_5 + 0x118);
            FUN_0056f0d0();
            FUN_0056f0d0();
            return param_1;
          }
          FUN_0042a213();
        } while (iVar2 != 0);
      }
      param_4 = param_4 + 1;
    } while (param_4 < (uint)(*(int *)(iVar1 + 0xe0) - *(int *)(iVar1 + 0xdc) >> 2));
  }
  *param_1 = 0x3f800000;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
  return param_1;
}

