// FUN_00783ed5 at 00783ed5

void __fastcall FUN_00783ed5(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  int in_EAX;
  byte *pbVar4;
  int unaff_EBP;
  byte *pbVar5;
  
LAB_00783f70:
  do {
    while( true ) {
      pbVar4 = param_1;
      if ((*(byte *)(in_EAX + (uint)*pbVar4 * 2) & 0x80) != 0) {
        *pbVar4 = 0;
        return;
      }
      bVar2 = *pbVar4;
      uVar3 = *(ushort *)(in_EAX + (uint)bVar2 * 2);
      *(uint *)(unaff_EBP + 8) = (uint)uVar3;
      pbVar1 = pbVar4;
      if ((uVar3 & 0x400) == 0) break;
      do {
        pbVar5 = pbVar1;
        pbVar4 = pbVar5 + 1;
        if ((*(byte *)(in_EAX + (uint)*pbVar4 * 2) & 8) != 0) break;
        pbVar1 = pbVar4;
      } while ((*pbVar4 != bVar2) || (pbVar1 = pbVar5 + 2, *pbVar1 == bVar2));
LAB_00783f46:
      param_1 = pbVar4;
      if (*pbVar4 == bVar2) {
LAB_00783f6f:
        param_1 = pbVar4 + 1;
      }
    }
    if ((*(byte *)(unaff_EBP + 8) & 0x40) != 0) {
      do {
        param_1 = pbVar4;
        pbVar4 = param_1 + 1;
        uVar3 = *(ushort *)(in_EAX + (uint)*pbVar4 * 2);
        if (((uVar3 & 8) != 0) || (*pbVar4 == bVar2)) goto LAB_00783f46;
      } while (((uVar3 & 0x20) == 0) ||
              (param_1 = param_1 + 2, pbVar4 = param_1,
              (*(byte *)(in_EAX + (uint)*param_1 * 2) & 8) == 0));
      goto LAB_00783f70;
    }
    if ((*(byte *)(unaff_EBP + 8) & 0x20) == 0) {
      if ((*(byte *)(unaff_EBP + 8) & 8) != 0) {
        return;
      }
      goto LAB_00783f6f;
    }
    param_1 = pbVar4 + 1;
    if ((*(byte *)(in_EAX + (uint)pbVar4[1] * 2) & 8) == 0) {
      param_1 = pbVar4 + 2;
    }
  } while( true );
}

