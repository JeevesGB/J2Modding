// FUN_0060c5b0 at 0060c5b0

int __fastcall FUN_0060c5b0(undefined4 *param_1)

{
  byte *pbVar1;
  int *in_EAX;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *in_EAX;
  if (*(int *)(iVar5 + 4) != 0) {
    pbVar1 = (byte *)*param_1;
    iVar3 = *(int *)(iVar5 + 4);
    do {
      uVar2 = FUN_0060c100(*(byte **)(iVar3 + 0x10),pbVar1);
      if ((char)uVar2 == '\0') {
        iVar4 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar4 = *(int *)(iVar3 + 8);
        iVar5 = iVar3;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
  }
  return iVar5;
}

