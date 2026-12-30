// FUN_009ba906 at 009ba906

void __thiscall
FUN_009ba906(int param_1,int param_2,undefined4 *param_3,int *param_4,undefined4 *param_5,
            undefined4 param_6)

{
  short *psVar1;
  uint *puVar2;
  byte bVar3;
  undefined2 uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *_Dst;
  size_t *psVar10;
  undefined4 local_10;
  int local_8;
  
  uVar6 = *(uint *)(param_1 + 0x30);
  local_10 = 0;
  local_8 = 0;
  uVar4 = 0;
  if ((uVar6 & 1) == 0) {
    iVar7 = 0;
  }
  else {
    *param_3 = 1;
    local_8 = 1;
    if ((*(byte *)(param_1 + 0x30) & 2) == 0) {
      psVar1 = (short *)(*(int *)(param_1 + 0x14) + 0x98);
      *psVar1 = *psVar1 + 1;
    }
    uVar6 = *(uint *)(param_1 + 0x30);
    if ((uVar6 & 4) == 0) {
      iVar7 = ((uVar6 & 8) == 0) + 1;
    }
    else {
      iVar7 = 3;
    }
  }
  if ((uVar6 & 2) != 0) {
    local_10 = 1;
    if (local_8 != 0) {
      psVar1 = (short *)(*(int *)(param_1 + 0x14) + 0x9a);
      *psVar1 = *psVar1 + 1;
    }
    uVar4 = *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x9a);
  }
  if ((*(uint *)(param_1 + 0x30) & 0x400) != 0) {
    *param_5 = 1;
  }
  if (*param_4 < iVar7) {
    *param_4 = iVar7;
  }
  iVar7 = FUN_009b78b8(local_8,*(uint *)(*(int *)(param_1 + 0x14) + 0x9c) >> 3 & 1,param_6);
  if ((*(uint *)(param_1 + 0x30) & 0x600) != 0) {
    *(int *)(param_2 + 0x44 + iVar7 * 8) = param_1;
    *(short *)(param_2 + 0x146) = *(short *)(param_2 + 0x146) + 1;
  }
  iVar9 = (uint)*(ushort *)(param_2 + 0x48 + iVar7 * 8) + *(int *)(param_2 + 0x24);
  iVar8 = FUN_009ba30e(iVar9,*(undefined4 *)(param_1 + 0x3c),local_8,local_10,
                       *(undefined4 *)(param_1 + 0x38),
                       *(uint *)(*(int *)(param_1 + 0x14) + 0x8c) & 0xffffff,uVar4);
  _Dst = (void *)(iVar9 + iVar8);
  if (*(int *)(param_1 + 0x3c) == 2) {
    uVar5 = *(ushort *)(*(int *)(param_1 + 0x14) + 0x98);
    **(ushort **)(param_1 + 0x48) = uVar5 << 8 | uVar5 >> 8;
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x14) + 8;
    }
    *(int *)(param_2 + 0x44 + iVar7 * 8) = iVar8;
    *(short *)(param_2 + 0x146) = *(short *)(param_2 + 0x146) + 1;
    *param_5 = 1;
    puVar2 = (uint *)(*(int *)(param_1 + 0x14) + 0x9c);
    *puVar2 = *puVar2 | 2;
  }
  param_5 = (undefined4 *)0x0;
  if (*(int *)(param_1 + 0x34) != 0) {
    psVar10 = (size_t *)(param_1 + 0x4c);
    do {
      memcpy(_Dst,(void *)psVar10[-1],*psVar10);
      _Dst = (void *)((int)_Dst + *psVar10);
      param_5 = (undefined4 *)((int)param_5 + 1);
      psVar10 = psVar10 + 2;
    } while (param_5 < *(uint *)(param_1 + 0x34));
  }
  bVar3 = *(byte *)(param_1 + 0x40);
  if (bVar3 == 0) {
    FUN_009b820f(param_1);
  }
  else {
    if ((bVar3 & 1) != 0) {
      *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) | 1;
      *(byte *)(param_1 + 0x40) = bVar3 & 0xfe;
    }
    if ((*(byte *)(param_1 + 0x40) & 8) != 0) {
      *(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) | 8;
      *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf7;
    }
    *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) | 2;
    if (*(char *)(param_1 + 0x41) == '\0') {
      FUN_009b8250(param_1);
    }
    else {
      *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) | 1;
      FUN_009b8476(param_1);
    }
  }
  return;
}

