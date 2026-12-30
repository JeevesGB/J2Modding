// FUN_00683240 at 00683240

int * FUN_00683240(int *param_1)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  DAT_0076b4a8 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
  iVar4 = *(int *)(in_EAX + 0xd0);
  uVar2 = (DAT_0076b4a8 >> 0x10 & 0x7fff) % 100;
  iVar3 = *(int *)(iVar4 + 0x2464) - *(int *)(iVar4 + 0x2460) >> 7;
  iVar1 = 0;
  if (0 < iVar3) {
    iVar4 = *(int *)(iVar4 + 0x2460);
    do {
      uVar2 = uVar2 - *(int *)(iVar4 + 0x60);
      if ((int)uVar2 < 0) {
        DAT_0076b4a8 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
        iVar4 = *(int *)(*(int *)(iVar4 + 0x68) +
                        ((DAT_0076b4a8 >> 0x10 & 0x7fff) %
                        (uint)(*(int *)(iVar4 + 0x6c) - *(int *)(iVar4 + 0x68) >> 2)) * 4);
        *param_1 = iVar4;
        if (iVar4 == 0) {
          return param_1;
        }
        InterlockedIncrement((LONG *)(iVar4 + 4));
        return param_1;
      }
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + 0x80;
    } while (iVar1 < iVar3);
  }
  *param_1 = 0;
  return param_1;
}

