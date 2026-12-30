// FUN_004f6a8f at 004f6a8f

undefined * FUN_004f6a8f(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int extraout_ECX;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x370);
  iVar2 = *(int *)(iVar1 + 0x48);
  iVar3 = iVar1;
  if (iVar2 == 3) {
    if ((int)(&DAT_0076c914)[(int)*(float *)(in_EAX + 0x1c) * 3] <
        (int)(&DAT_0076c910)[(int)*(float *)(in_EAX + 0x1c) * 3]) {
      FUN_00570730(iVar1,&DAT_007d5f50,"+%d");
      return &DAT_007d5f50;
    }
    iVar3 = ((&DAT_0076c914)[(int)*(float *)(in_EAX + 0x1c) * 3] * 100) /
            (int)(&DAT_0076c910)[(int)*(float *)(in_EAX + 0x1c) * 3];
    FUN_00570730(iVar1,&DAT_007d5f50,"-%d");
  }
  if (iVar2 == 1) {
    FUN_00570730(iVar3,&DAT_007d5f50,"%d/%d");
    iVar3 = extraout_ECX;
  }
  if (iVar2 == 2) {
    FUN_00570730(iVar3,&DAT_007d5f50,"%.1f");
  }
  return &DAT_007d5f50;
}

