// FUN_004430f6 at 004430f6

undefined4 __thiscall FUN_004430f6(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 0x140) = 0;
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  iVar3 = 6;
  do {
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = pbVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = FUN_0056a1a0("menu",0);
  uVar4 = 0;
  if (*(int *)(iVar3 + 0x194) - *(int *)(iVar3 + 400) >> 2 != 0) {
    do {
      iVar2 = FUN_00553e50(iVar3);
      if (*(float *)(iVar2 + 0x10c) == DAT_00772dec) {
        FUN_00555a00(uVar4);
        uVar4 = uVar4 - 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(iVar3 + 0x194) - *(int *)(iVar3 + 400) >> 2));
  }
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  FUN_0051c24e();
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  *(undefined4 *)((int)this + 0x18) = 0;
  return 1;
}

