// FUN_008ff903 at 008ff903

void __thiscall FUN_008ff903(int param_1,int param_2,int param_3)

{
  size_t _Size;
  int *piVar1;
  undefined4 *puVar2;
  void *_Src;
  bool bVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined2 uVar16;
  int local_c;
  
  iVar4 = param_3;
  piVar1 = *(int **)(param_2 + 0x54);
  puVar2 = *(undefined4 **)(param_2 + 0x50);
  puVar2[2] = puVar2[2] & 0xefe8000b | 3;
  _Src = (void *)*puVar2;
  if ((*(int *)(param_2 + 100) == 0) || (bVar3 = true, *(char *)(param_3 + 0xc) == '\x05')) {
    bVar3 = false;
  }
  uVar6 = *(uint *)(param_3 + 0x14) >> 2 & 1;
  local_c = 0;
  param_3 = 0;
  _Size = (uint)(uVar6 != 0) * 8 + 0x6e;
  uVar5 = (undefined2)_Size;
  *(undefined2 *)(puVar2 + 1) = uVar5;
  FUN_008f6915(puVar2,0,*(undefined1 *)(*(int *)(param_2 + 4) * 0x80 + param_1 + 0x110),0x11);
  if ((*(byte *)(iVar4 + 0x18) & 0xe0) == 0x80) {
    *(undefined4 *)((int)_Src + 0xc) = *(undefined4 *)(param_1 + 0xb4);
    *(undefined4 *)((int)_Src + 0x10) = *(undefined4 *)(iVar4 + 0x10);
    *(undefined2 *)((int)_Src + 0x14) = *(undefined2 *)(param_1 + 0x32a);
    *(undefined2 *)((int)_Src + 0x16) = *(undefined2 *)(iVar4 + 0xe);
    local_c = param_2 + 0x10;
    param_3 = 8;
  }
  else {
    puVar2[2] = puVar2[2] | 0x10000000;
    puVar8 = (undefined4 *)FUN_008fdd19();
    *puVar8 = *(undefined4 *)(iVar4 + 0x2a);
    *(undefined2 *)(puVar8 + 1) = *(undefined2 *)(iVar4 + 0x2e);
    *(undefined4 *)((int)puVar8 + 6) = *(undefined4 *)(param_1 + 0xbc);
    *(undefined2 *)((int)puVar8 + 10) = *(undefined2 *)(param_1 + 0xc0);
    *(undefined2 *)(puVar8 + 3) = 8;
    if ((*(byte *)(iVar4 + 0x18) & 0xe0) == 0x40) {
      *(undefined4 *)((int)_Src + 0xc) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)((int)_Src + 0x10) = *(undefined4 *)(iVar4 + 0x10);
      uVar10 = *(undefined2 *)(iVar4 + 0xe);
    }
    else {
      *(undefined4 *)((int)_Src + 0xc) = 0x1000000;
      *(undefined4 *)((int)_Src + 0x10) = 0x1000000;
      uVar10 = DAT_00ab5564;
    }
    *(undefined2 *)((int)_Src + 0x16) = uVar10;
    *(undefined2 *)((int)_Src + 0x14) = DAT_00ab5564;
  }
  *(undefined4 *)((int)_Src + 0x1c) = 0;
  puVar11 = (undefined2 *)((int)_Src + 0x20);
  if (uVar6 == 0) {
    uVar10 = 0x5806;
    uVar16 = 0x4e;
  }
  else {
    uVar10 = 0x5811;
    uVar16 = 0x56;
  }
  *puVar11 = uVar10;
  *(undefined2 *)((int)_Src + 0x22) = uVar16;
  *(undefined2 *)((int)_Src + 0x24) = 0;
  *(undefined4 *)((int)_Src + 0x26) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((int)_Src + 0x2a) = *(undefined4 *)(param_2 + 0xc);
  uVar7 = (iVar4 - *(int *)(param_2 + 0x5c)) / 0xac;
  *(short *)((int)_Src + 0x2e) = (short)uVar7;
  *(undefined1 *)((int)_Src + 0x30) = *(undefined1 *)(iVar4 + 0xa0);
  *(int *)(iVar4 + 0xa0) = *(int *)(iVar4 + 0xa0) + 1;
  *(undefined1 *)((int)_Src + 0x31) = 0;
  if (!bVar3) {
    *(undefined1 *)((int)_Src + 0x31) = 2;
  }
  *(undefined4 *)((int)_Src + 0x32) = *(undefined4 *)(iVar4 + 0x18);
  *(undefined4 *)((int)_Src + 0x36) = *(undefined4 *)(iVar4 + 0x1c);
  iVar12 = 9;
  if (uVar6 == 0) {
    puVar8 = (undefined4 *)(iVar4 + 0x6c);
    puVar9 = (undefined4 *)((int)_Src + 0x3a);
    for (; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined4 *)((int)_Src + 0x5e) = *(undefined4 *)(iVar4 + 0x90);
    FUN_009a66fe(iVar4 + 0x44,0x10,puVar11,0x42,(int)_Src + 0x6e,0,local_c,param_3,(int)_Src + 0x62,
                 0xc);
  }
  else {
    puVar8 = (undefined4 *)(iVar4 + 100);
    puVar9 = (undefined4 *)((int)_Src + 0x3a);
    for (; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined4 *)((int)_Src + 0x5e) = *(undefined4 *)(iVar4 + 0x88);
    *(undefined4 *)((int)_Src + 0x62) = *(undefined4 *)(iVar4 + 0x8c);
    *(undefined4 *)((int)_Src + 0x66) = *(undefined4 *)(iVar4 + 0x90);
    FUN_009a66fe(iVar4 + 0x44,0x10,puVar11,0x4a,(int)_Src + 0x76,0,local_c,param_3,(int)_Src + 0x6a,
                 0xc);
  }
  *(undefined2 *)((uVar7 & 0xffff) * 0x18 + 0x7a + param_2) = *(undefined2 *)(iVar4 + 0xa0);
  if (bVar3) {
    uVar7 = piVar1[2];
    *(undefined2 *)(piVar1 + 1) = uVar5;
    piVar1[2] = uVar7 & 0xefe8000b | 3;
    if ((puVar2[2] & 0x10000000) != 0) {
      piVar1[2] = uVar7 & 0xefe8000b | 0x10000003;
      puVar8 = (undefined4 *)FUN_008fdd19();
      puVar9 = (undefined4 *)FUN_008fdd19();
      *puVar9 = *puVar8;
      puVar9[1] = puVar8[1];
      puVar9[2] = puVar8[2];
      *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(puVar8 + 3);
    }
    memcpy((void *)*piVar1,_Src,_Size);
    iVar12 = *piVar1;
    *(byte *)(iVar12 + 0x31) = *(byte *)(iVar12 + 0x31) | 1;
    if (uVar6 == 0) {
      iVar15 = iVar12 + 0x62;
      iVar14 = iVar12 + 0x6e;
      uVar13 = 0x42;
    }
    else {
      iVar15 = iVar12 + 0x6a;
      iVar14 = iVar12 + 0x76;
      uVar13 = 0x4a;
    }
    FUN_009a66fe(iVar4 + 0x44,0x10,iVar12 + 0x20,uVar13,iVar14,0,local_c,param_3,iVar15,0xc);
    FUN_008ff11f((uint)*(byte *)((int)_Src + 0x30) * 0x28 + *(int *)(iVar4 + 0xa8));
  }
  puVar2[6] = 1;
  FUN_008f798c(*(undefined4 *)(param_2 + 4),puVar2,0);
  if (bVar3) {
    piVar1[6] = 1;
    FUN_008f798c(*(undefined4 *)(param_2 + 4),piVar1,0);
  }
  return;
}

