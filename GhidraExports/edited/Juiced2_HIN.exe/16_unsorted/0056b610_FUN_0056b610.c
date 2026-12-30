// FUN_0056b610 at 0056b610

uint FUN_0056b610(byte *param_1)

{
  byte bVar1;
  int in_EAX;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = 0;
  if (*(int *)(in_EAX + 0x194) - *(int *)(in_EAX + 400) >> 2 != 0) {
    do {
      if (((int)uVar5 < 0) || (*(int *)(in_EAX + 0x194) - *(int *)(in_EAX + 400) >> 2 <= (int)uVar5)
         ) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(*(int *)(in_EAX + 400) + uVar5 * 4);
      }
      pbVar4 = (byte *)(iVar3 + 0x110);
      pbVar2 = param_1;
      do {
        bVar1 = *pbVar2;
        bVar6 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_0056b680:
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_0056b685;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar6 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_0056b680;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0056b685:
      if (iVar3 == 0) {
        FUN_00555530(uVar5);
        return uVar5;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(in_EAX + 0x194) - *(int *)(in_EAX + 400) >> 2));
  }
  return 0xffffffff;
}

