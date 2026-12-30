// FUN_00783eb1 at 00783eb1

void __thiscall FUN_00783eb1(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  iVar4 = *(int *)(param_2 + 4);
  while( true ) {
    if ((*(byte *)(iVar4 + 1 + (uint)*param_1 * 2) & 8) != 0) {
      *param_1 = 0;
      return;
    }
    if ((*(byte *)(iVar4 + (uint)*param_1 * 2) & 0x10) == 0) break;
    param_1 = param_1 + 1;
  }
LAB_00783f70:
  do {
    while( true ) {
      pbVar5 = param_1;
      if ((*(byte *)(iVar4 + (uint)*pbVar5 * 2) & 0x80) != 0) {
        *pbVar5 = 0;
        return;
      }
      bVar2 = *pbVar5;
      uVar3 = *(ushort *)(iVar4 + (uint)bVar2 * 2);
      pbVar1 = pbVar5;
      if ((uVar3 & 0x400) == 0) break;
      do {
        pbVar6 = pbVar1;
        pbVar5 = pbVar6 + 1;
        if ((*(byte *)(iVar4 + (uint)*pbVar5 * 2) & 8) != 0) break;
        pbVar1 = pbVar5;
      } while ((*pbVar5 != bVar2) || (pbVar1 = pbVar6 + 2, *pbVar1 == bVar2));
LAB_00783f46:
      param_1 = pbVar5;
      if (*pbVar5 == bVar2) {
LAB_00783f6f:
        param_1 = pbVar5 + 1;
      }
    }
    if ((uVar3 & 0x40) != 0) {
      do {
        param_1 = pbVar5;
        pbVar5 = param_1 + 1;
        uVar3 = *(ushort *)(iVar4 + (uint)*pbVar5 * 2);
        if (((uVar3 & 8) != 0) || (*pbVar5 == bVar2)) goto LAB_00783f46;
      } while (((uVar3 & 0x20) == 0) ||
              (param_1 = param_1 + 2, pbVar5 = param_1,
              (*(byte *)(iVar4 + (uint)*param_1 * 2) & 8) == 0));
      goto LAB_00783f70;
    }
    if ((uVar3 & 0x20) == 0) {
      if ((uVar3 & 8) != 0) {
        return;
      }
      goto LAB_00783f6f;
    }
    param_1 = pbVar5 + 1;
    if ((*(byte *)(iVar4 + (uint)pbVar5[1] * 2) & 8) == 0) {
      param_1 = pbVar5 + 2;
    }
  } while( true );
}

