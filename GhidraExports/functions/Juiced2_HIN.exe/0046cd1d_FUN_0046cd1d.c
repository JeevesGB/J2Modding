// FUN_0046cd1d at 0046cd1d

void FUN_0046cd1d(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *in_EAX;
  in_EAX[0x96f] = DAT_007750a8;
  DAT_007750a8 = DAT_007750a8 + 1;
  if (6 < DAT_007750a8) {
    DAT_007750a8 = 1;
  }
  iVar3 = 0;
  do {
    if (iVar3 != 0x12) {
      piVar1 = (int *)(iVar3 * 0x14 + 0xe0 + iVar2);
      uVar4 = piVar1[1] - *piVar1 >> 2;
      uVar5 = uVar4;
      if (1 < (int)uVar4) {
        uVar5 = uVar4 - 1;
      }
      if (uVar5 != 0) {
        if (iVar3 == 10) {
          uVar4 = FUN_004010f2();
          *(short *)(in_EAX + 0x957) = (short)(uVar4 % (uVar5 - 8)) + 1;
        }
        else if ((int)uVar4 < 2) {
          *(undefined2 *)((int)in_EAX + iVar3 * 2 + 0x2548) = 0;
        }
        else {
          uVar4 = FUN_004010f2();
          *(short *)((int)in_EAX + iVar3 * 2 + 0x2548) = (short)(uVar4 % uVar5) + 1;
        }
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1f);
  FUN_0046cb47(param_1,1);
  FUN_0046cb47(param_1,1);
  FUN_0046cb47(param_1,1);
  return;
}

