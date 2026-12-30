// FUN_006a9137 at 006a9137

undefined4 __cdecl FUN_006a9137(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  
  iVar2 = DAT_00796ba0;
  if (DAT_00796ba0 == 0) {
    return 0;
  }
  iVar1 = DAT_00796ba0 + 0x48;
  FUN_006abe35(iVar1);
  lVar6 = FUN_006ac6ff(iVar2 + 0x78);
  do {
    if ((((DAT_00796bd4 == 0) || (iVar3 = FUN_006a9a0b(0), iVar3 == 0)) ||
        (*(int *)(iVar2 + 0x10) != 4)) || ((*(byte *)(iVar2 + 0xb1) & 8) != 0)) goto LAB_006a91cc;
    Sleep(10);
    lVar7 = FUN_006ac6ff(iVar2 + 0x78);
    uVar4 = (int)lVar7 - (int)lVar6;
  } while (((param_1 == 0) || (uVar4 <= param_1)) && (uVar4 < 0x2711));
  FUN_006a9f13(iVar2,-0xba);
LAB_006a91cc:
  FUN_006abe55(iVar1);
  uVar5 = FUN_006a8799();
  return uVar5;
}

