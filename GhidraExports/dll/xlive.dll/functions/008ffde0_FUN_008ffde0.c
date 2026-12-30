// FUN_008ffde0 at 008ffde0

void __thiscall FUN_008ffde0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  void *_Dst;
  void *_Src;
  size_t local_8;
  
  puVar1 = *(undefined4 **)(param_2 + 0x54);
  piVar2 = *(int **)(param_2 + 0x50);
  iVar3 = *(int *)(param_3 + 0x94);
  if (((*(uint *)(param_2 + 0x1c) & 0x80000000) == 0) || ((*(byte *)(param_3 + 0xa0) & 1) == 0)) {
    local_8 = 0;
    iVar9 = 0;
  }
  else {
    iVar9 = 0x400;
    local_8 = 0x400;
  }
  piVar2[2] = piVar2[2] & 0xefe80008;
  uVar11 = (iVar9 + 0x10) * 0x20;
  if (*(short *)(iVar3 + 0xba) == 0x10) {
    uVar10 = uVar11 | piVar2[2] | 0x10004;
  }
  else {
    uVar10 = uVar11 | piVar2[2] | 4;
  }
  sVar8 = (short)iVar9 + 0x3c;
  piVar2[2] = uVar10;
  iVar9 = *piVar2;
  *(short *)(piVar2 + 1) = sVar8;
  if ((*(int *)(param_2 + 100) == 0) || (bVar4 = true, *(char *)(param_3 + 0xc) == '\x05')) {
    bVar4 = false;
  }
  FUN_008f6915(piVar2,*(undefined4 *)(iVar3 + 4),
               *(undefined1 *)(*(int *)(param_2 + 4) * 0x80 + param_1 + 0x110),0);
  *(undefined2 *)(iVar9 + 0x20) = 0x5307;
  *(short *)(iVar9 + 0x22) = (short)local_8 + 0x10;
  *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)(param_2 + 0xc);
  uVar10 = (param_3 - *(int *)(param_2 + 0x5c)) / 0xac;
  *(short *)(iVar9 + 0x2c) = (short)uVar10;
  *(undefined1 *)(iVar9 + 0x2e) = *(undefined1 *)(param_3 + 0xa0);
  *(int *)(param_3 + 0xa0) = *(int *)(param_3 + 0xa0) + 1;
  *(byte *)(iVar9 + 0x2f) = bVar4 - 1U & 2;
  if (local_8 != 0) {
    memset((void *)(iVar9 + 0x30),0,local_8);
  }
  *(undefined2 *)((uVar10 & 0xffff) * 0x18 + 0x7a + param_2) = *(undefined2 *)(param_3 + 0xa0);
  if (bVar4) {
    puVar1[2] = puVar1[2] & 0xefe80008;
    if (*(short *)(iVar3 + 0xba) == 0x10) {
      puVar1[2] = uVar11 | puVar1[2] | 0x10004;
      *(short *)(puVar1 + 1) = sVar8;
      puVar5 = (undefined4 *)FUN_008fdd19();
      puVar6 = (undefined4 *)FUN_008fdd19();
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
      *(undefined2 *)(puVar6 + 3) = *(undefined2 *)(puVar5 + 3);
      _Src = (void *)*piVar2;
      _Dst = (void *)*puVar1;
    }
    else {
      puVar1[2] = uVar11 | puVar1[2] | 4;
      *(short *)(puVar1 + 1) = sVar8;
      puVar5 = (undefined4 *)FUN_008fdd19();
      puVar6 = (undefined4 *)FUN_008fdd19();
      *puVar6 = *puVar5;
      puVar6[1] = puVar5[1];
      puVar6[2] = puVar5[2];
      *(undefined2 *)(puVar6 + 3) = *(undefined2 *)(puVar5 + 3);
      _Src = (void *)*piVar2;
      _Dst = (void *)*puVar1;
    }
    memcpy(_Dst,_Src,local_8 + 0x3c);
    iVar7 = FUN_008fdd2d();
    *(undefined1 *)(iVar7 + 0x1b) = 1;
    FUN_008ff11f((uint)*(byte *)(iVar9 + 0x2e) * 0x28 + *(int *)(param_3 + 0xa8));
  }
  piVar2[6] = 1;
  FUN_008f7eef(*(undefined4 *)(param_2 + 4),piVar2,iVar3,0);
  if (bVar4) {
    puVar1[6] = 1;
    FUN_008f7eef(*(undefined4 *)(param_2 + 4),puVar1,iVar3,0);
  }
  return;
}

