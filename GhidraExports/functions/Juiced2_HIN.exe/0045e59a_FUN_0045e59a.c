// FUN_0045e59a at 0045e59a

undefined4 FUN_0045e59a(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_ECX;
  
  iVar1 = *(int *)(in_EAX + 0x1c0);
  if (iVar1 != 0) {
    iVar2 = *(int *)(DAT_007a08e8 + 0x88);
    iVar6 = 0;
    if (0 < (int)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) & 0xfffffffcU)) {
      iVar3 = *(int *)(iVar2 + 0xc);
      iVar2 = *(int *)(iVar2 + 8);
      do {
        if (iVar6 < 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_00466e86(iVar6);
          iVar6 = extraout_ECX;
        }
        if (*(int *)(iVar4 + 0x1a8) == iVar1) {
          if (iVar6 < 0) {
            return 0;
          }
          uVar5 = FUN_00466e86(iVar6);
          return uVar5;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3 - iVar2 >> 2);
    }
  }
  return 0;
}

