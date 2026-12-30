// FUN_00589f00 at 00589f00

uint __fastcall FUN_00589f00(int param_1,int param_2)

{
  bool bVar1;
  uint in_EAX;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  if ((*(int *)(param_2 + 0x44) != 0) && (*(int *)(param_1 + 0x44) != 0)) {
    in_EAX = *(uint *)(param_2 + 0x40);
    if ((in_EAX == *(uint *)(param_1 + 0x40)) &&
       (*(short *)(param_2 + 0x48) == *(short *)(param_1 + 0x48))) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
LAB_00589fd5:
    return in_EAX & 0xffffff00;
  }
  if ((*(int *)(param_2 + 0x3c) == 0) || (*(int *)(param_1 + 0x3c) == 0)) goto LAB_00589fd5;
  pbVar3 = (byte *)(param_1 + 0x18);
  uVar2 = 0x24;
  pbVar4 = (byte *)(param_2 + 0x18);
  do {
    if (*(int *)pbVar4 != *(int *)pbVar3) goto LAB_00589f68;
    uVar2 = uVar2 - 4;
    pbVar3 = pbVar3 + 4;
    pbVar4 = pbVar4 + 4;
  } while (3 < uVar2);
  if (uVar2 == 0) {
LAB_00589fcb:
    bVar1 = false;
  }
  else {
LAB_00589f68:
    iVar5 = (uint)*pbVar4 - (uint)*pbVar3;
    if (iVar5 == 0) {
      if (uVar2 == 1) goto LAB_00589fcb;
      iVar5 = (uint)pbVar4[1] - (uint)pbVar3[1];
      if (iVar5 == 0) {
        if (uVar2 == 2) goto LAB_00589fcb;
        iVar5 = (uint)pbVar4[2] - (uint)pbVar3[2];
        if (iVar5 == 0) {
          if ((uVar2 == 3) || (iVar5 = (uint)pbVar4[3] - (uint)pbVar3[3], iVar5 == 0))
          goto LAB_00589fcb;
        }
      }
    }
    bVar1 = true;
    if (iVar5 < 1) {
      return 0xffffff00;
    }
  }
  return (uint)!bVar1;
}

