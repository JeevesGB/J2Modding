// FUN_008f6978 at 008f6978

void __thiscall
FUN_008f6978(int param_1,undefined4 param_2,int param_3,byte *param_4,undefined4 param_5)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 local_d8 [4];
  undefined4 local_d4;
  byte *local_d0;
  int local_cc;
  undefined4 local_c8 [24];
  undefined4 local_68 [24];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_d4 = param_5;
  bVar3 = *param_4 & 0xe0;
  local_d0 = param_4;
  local_cc = param_1;
  if (bVar3 == 0x80) {
LAB_008f69f7:
    memset(local_68,0,0x60);
    memset(local_c8,0,0x60);
  }
  else {
    if ((bVar3 != 0xe0) && (bVar3 != 0x40)) goto LAB_008f69be;
    if ((bVar3 == 0x80) || (bVar3 == 0xe0)) goto LAB_008f69f7;
    FUN_004f77d6(local_68,0x60);
    FUN_009a7c00(0,local_68,local_c8,0);
  }
  FUN_008f0cd4(param_1);
  param_1 = param_3 * 0x80 + 0xa0 + param_1;
  if (((*(int *)(param_1 + 0x5c) != 0) &&
      (iVar4 = FUN_008f59c8(param_4,local_d8), iVar2 = local_cc, iVar4 == 0)) &&
     (uVar1 = *(ushort *)(param_1 + 100), uVar1 != *(byte *)(param_1 + 0x69))) {
    puVar7 = (undefined4 *)((uint)uVar1 * 0xf4 + *(int *)(param_1 + 0x5c));
    *(ushort *)(param_1 + 100) = uVar1 + 1;
    *puVar7 = *(undefined4 *)param_4;
    puVar7[1] = *(undefined4 *)(param_4 + 4);
    puVar5 = puVar7 + 0xc;
    puVar8 = local_68;
    puVar9 = puVar5;
    for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar8 = local_c8;
    puVar9 = puVar7 + 0x24;
    for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    if ((*local_d0 & 0xe0) == 0x80) {
      uVar6 = 0x10;
    }
    else {
      puVar5 = (undefined4 *)0x0;
      uVar6 = 0;
    }
    FUN_008f5a25(local_d0,local_d4,puVar7 + 2,0x10,puVar7 + 6,0x18,puVar5,uVar6);
    puVar7[0x3c] = 0;
    *(int *)(iVar2 + 0x438) = *(int *)(iVar2 + 0x438) + 1;
  }
  FUN_008f15a5();
LAB_008f69be:
  FUN_0045228a();
  return;
}

