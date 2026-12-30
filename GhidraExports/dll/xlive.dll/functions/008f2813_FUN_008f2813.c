// FUN_008f2813 at 008f2813

undefined4 __thiscall FUN_008f2813(int param_1,int param_2,short param_3)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  
  iVar5 = param_1 + 0x9e8 + *(int *)(param_2 + 8) * 0x40;
  if (param_3 == 0) {
    if ((*(uint *)(param_2 + 0x28) & 0x800) == 0) {
      bVar1 = *(byte *)(iVar5 + 0x30);
    }
    else {
      bVar1 = *(byte *)(iVar5 + 0x31);
    }
    uVar6 = (uint)bVar1;
    if (uVar6 < 0xe7) {
      uVar6 = 0xe7;
    }
  }
  else {
    uVar6 = 0;
    if (((*(uint *)(param_2 + 0x28) & 0x800) == 0) &&
       ((((param_3 == -0x17fc || (param_3 == 0x4400)) || (param_3 == 0x20c)) ||
        ((param_3 == *(short *)(param_1 + 0x32a) ||
         ((DAT_00ab5564 != 0 && (param_3 == DAT_00ab5564)))))))) {
      return 0x80072740;
    }
  }
  FUN_008f0cd4(param_1);
  if (uVar6 == 0) goto LAB_008f2908;
  do {
    if (uVar6 == 1) {
      do {
        FUN_004f77d6(&param_3,2);
      } while (CONCAT11((char)param_3,(char)((ushort)param_3 >> 8)) < 5000);
    }
    else {
      sVar2 = *(short *)(param_1 + 0xb28);
      *(ushort *)(param_1 + 0xb28) = sVar2 + 1U;
      param_3 = CONCAT11((char)sVar2,(char)((ushort)sVar2 >> 8));
      if (0x4e7 < (ushort)(sVar2 + 1U)) {
        *(undefined2 *)(param_1 + 0xb28) = 0x401;
      }
    }
LAB_008f2908:
    uVar6 = uVar6 - 1;
    iVar5 = FUN_008f1d72(0);
    if (iVar5 == 0) {
LAB_008f2988:
      *(short *)(param_2 + 0x6e) = param_3;
      FUN_008f1bef(0xffffffff,0x8000);
      *(int *)(param_1 + 0xb3c) = *(int *)(param_1 + 0xb3c) + 1;
      uVar7 = 0;
      goto LAB_008f29a6;
    }
    do {
      uVar3 = *(uint *)(iVar5 + 0x28);
      if ((((uVar3 & 0x8000) != 0) &&
          (uVar4 = *(uint *)(param_2 + 0x28), ((~(uVar3 >> 0xb) ^ ~(uVar4 >> 0xb)) & 1) == 0)) &&
         ((*(short *)(iVar5 + 0x6e) == param_3 &&
          ((((uVar3 & 0x1000000) != 0 || ((uVar4 & 0x1000000) != 0)) || ((uVar4 & 0x800000) == 0))))
         )) break;
      iVar5 = FUN_008f1d72(iVar5);
    } while (iVar5 != 0);
    if (iVar5 == 0) goto LAB_008f2988;
  } while (0 < (int)uVar6);
  uVar7 = 0x80072740;
LAB_008f29a6:
  FUN_008f15a5();
  return uVar7;
}

