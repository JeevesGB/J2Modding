// FUN_009048e9 at 009048e9

undefined4 FUN_009048e9(int param_1,uint *param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  iVar4 = FUN_00904533(0);
  uVar5 = param_2[1];
  uVar5 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
  if ((((*(byte *)(iVar4 + 0x36) & 2) == 0) || ((*(byte *)((int)param_2 + 9) & 0x10) == 0)) ||
     (uVar5 != *(uint *)(param_1 + 0xc4))) {
    uVar6 = 0;
  }
  else {
    *(uint *)(param_1 + 0xc0) = uVar5;
    *(uint *)(param_1 + 0xd4) =
         (uint)CONCAT11((char)*(undefined2 *)((int)param_2 + 10),
                        (char)((ushort)*(undefined2 *)((int)param_2 + 10) >> 8));
    uVar7 = *param_2;
    *(uint *)(param_1 + 0xcc) =
         uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
    *(uint *)(param_1 + 0xd0) = uVar5;
    if (*(int *)(param_1 + 0x108) != 0) {
      FUN_009046ec(param_1);
    }
    piVar2 = *(int **)(iVar4 + 0x1c);
    iVar3 = *(int *)(iVar4 + 0x18);
    *piVar2 = iVar3;
    *(int **)(iVar3 + 4) = piVar2;
    FUN_008f3a5c(*(undefined4 *)(param_1 + 8),iVar4);
    puVar1 = (uint *)(param_1 + 0xe0);
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    if (*(uint *)(param_1 + 0xf0) < *puVar1) {
      *puVar1 = *(uint *)(param_1 + 0xf0);
    }
    uVar5 = *puVar1;
    uVar7 = uVar5 * 2;
    *(uint *)(param_1 + 0xd8) = uVar7;
    if (uVar7 < *(uint *)(param_1 + 0xd4)) {
      uVar7 = *(uint *)(param_1 + 0xd4);
    }
    *(uint *)(param_1 + 0xdc) = uVar7;
    uVar7 = *(uint *)(param_1 + 0x78) >> 1;
    if (uVar7 < uVar5) {
      uVar5 = uVar7;
    }
    uVar6 = 1;
    *(uint *)(param_1 + 0xf4) = uVar5;
    if (uVar5 == 0) {
      *(uint *)(param_1 + 0xf4) = 1;
    }
    *(undefined1 *)(param_1 + 0xa0) = 4;
    FUN_008f1bef(0xffffffff,0x10000);
    FUN_008f30c1(0x12,1);
    if ((*(int *)(param_1 + 0x80) != 0) && (iVar4 = FUN_008f30c1(8,1), iVar4 != 0)) {
      FUN_008f1bef(0xffffffff,0x4000000);
    }
  }
  return uVar6;
}

