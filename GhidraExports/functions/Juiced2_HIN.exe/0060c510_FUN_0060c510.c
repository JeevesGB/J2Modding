// FUN_0060c510 at 0060c510

int FUN_0060c510(undefined4 *param_1)

{
  int iVar1;
  byte *pbVar2;
  int *in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *in_EAX;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    pbVar2 = (byte *)*param_1;
    iVar5 = *(int *)(iVar1 + 4);
    do {
      uVar3 = FUN_0060c100(pbVar2,*(byte **)(iVar5 + 0x10));
      if ((char)uVar3 == '\0') {
        iVar6 = *(int *)(iVar5 + 8);
        iVar4 = iVar5;
      }
      else {
        iVar6 = *(int *)(iVar5 + 0xc);
      }
      iVar5 = iVar6;
    } while (iVar6 != 0);
  }
  if ((iVar4 != iVar1) &&
     (uVar3 = FUN_0060c100(*(byte **)(iVar4 + 0x10),(byte *)*param_1), (char)uVar3 == '\0')) {
    return iVar4;
  }
  return iVar1;
}

