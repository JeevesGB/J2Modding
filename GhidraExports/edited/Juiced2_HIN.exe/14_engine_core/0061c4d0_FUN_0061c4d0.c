// FUN_0061c4d0 at 0061c4d0

bool __fastcall FUN_0061c4d0(int param_1)

{
  bool bVar1;
  int *in_EAX;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  pbVar2 = (byte *)(*in_EAX + 8);
  uVar4 = 0x18;
  pbVar3 = (byte *)(param_1 + 8);
  do {
    if (*(int *)pbVar3 != *(int *)pbVar2) goto LAB_0061c4f8;
    uVar4 = uVar4 - 4;
    pbVar2 = pbVar2 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_0061c55f:
    bVar1 = false;
  }
  else {
LAB_0061c4f8:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar2;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_0061c55f;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar2[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_0061c55f;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar2[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar2[3], iVar5 == 0))
          goto LAB_0061c55f;
        }
      }
    }
    bVar1 = true;
    if (iVar5 < 1) {
      return false;
    }
  }
  return !bVar1;
}

