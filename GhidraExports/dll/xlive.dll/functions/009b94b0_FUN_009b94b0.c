// FUN_009b94b0 at 009b94b0

longlong __thiscall FUN_009b94b0(int param_1,int *param_2)

{
  ushort *puVar1;
  int iVar2;
  short sVar3;
  byte *pbVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar5 = 0;
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    lVar5 = FUN_009b932a(iVar2);
    *param_2 = param_1 + 0x34;
  }
  puVar1 = *(ushort **)(param_1 + 0x28);
  if (puVar1 != (ushort *)0x0) {
    pbVar4 = (byte *)((uint)*puVar1 +
                     *(int *)(puVar1 + (0x22 - (uint)*(byte *)((int)puVar1 + 3)) * 4));
    if ((*pbVar4 & 0x40) == 0) {
      sVar3 = *(short *)(param_1 + 0x48);
    }
    else {
      sVar3 = *(short *)(param_1 + 0x48) + 1;
    }
    if (((sVar3 == CONCAT11(pbVar4[1],pbVar4[2])) &&
        ((lVar6 = FUN_009b932a(puVar1), lVar5 == 0 ||
         (iVar2 = FUN_009b9301(lVar5,lVar6), iVar2 != 0)))) &&
       (((*(byte *)(param_1 + 0x50) & 4) == 0 ||
        (((*pbVar4 & 0x80) == 1 || (iVar2 = FUN_009b934b(pbVar4), iVar2 == 1)))))) {
      *param_2 = (int)(param_1 + 0x28);
      lVar5 = lVar6;
    }
  }
  return lVar5;
}

