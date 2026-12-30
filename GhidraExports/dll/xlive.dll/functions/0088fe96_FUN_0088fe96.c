// FUN_0088fe96 at 0088fe96

void __thiscall FUN_0088fe96(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  *(undefined4 *)(param_1 + 0x4a8) = 1;
  uVar4 = 0x80000000;
  if (*(int *)(param_1 + 0x4f4) == 2) {
    uVar4 = 0xc0000000;
  }
  if (param_3 != 0) {
    uVar4 = uVar4 | 0x20000000;
  }
  iVar1 = *(int *)(param_1 + 0x4f4) * 0x2c;
  uVar5 = *(int *)(&DAT_00a694b4 + iVar1) - 1U >> 1;
  uVar2 = FUN_0086b94c(*(undefined4 *)(&DAT_00a694c0 + iVar1));
  uVar3 = FUN_0086b94c(*(undefined4 *)(&DAT_00a694bc + *(int *)(param_1 + 0x4f4) * 0x2c));
  FUN_009c839b(0,uVar3,uVar2,param_2,uVar5,uVar4);
  return;
}

