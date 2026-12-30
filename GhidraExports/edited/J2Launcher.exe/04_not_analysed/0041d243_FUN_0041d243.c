// FUN_0041d243 at 0041d243

void __fastcall FUN_0041d243(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined4 in_EAX;
  undefined3 uVar5;
  byte bVar6;
  undefined1 *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  byte in_AF;
  char cVar4;
  
  bVar6 = (byte)((uint)unaff_EBX >> 8);
  *(char *)(param_2 + -0x75) = *(char *)(param_2 + -0x75) + bVar6;
  bVar2 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  bVar3 = (byte)in_EAX + bVar2 * -6;
  cVar4 = bVar3 + (0x9f < bVar3 |
                  CARRY1((byte)((uint)param_1 >> 8),(byte)((uint)in_EAX >> 8)) | bVar2 * (bVar3 < 6)
                  ) * -0x60;
  pbVar1 = (byte *)(param_2 + 0x14000f86);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar6;
  *unaff_EDI = CONCAT31(uVar5,cVar4 + *(char *)CONCAT31(uVar5,cVar4) + CARRY1(bVar2,bVar6));
  *(char *)(unaff_EBP + 0x6c002ef1) = *(char *)(unaff_EBP + 0x6c002ef1) + (char)((uint)param_2 >> 8)
  ;
  *unaff_EBX = *unaff_EBX;
  return;
}

