// FUN_008d0ce4 at 008d0ce4

int __thiscall FUN_008d0ce4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  DWORD DVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = 0;
  if ((*(int *)(param_1 + 8) == 0) &&
     (iVar1 = *(int *)(param_1 + 0xc), DVar2 = GetTickCount(), 2000 < DVar2 - iVar1)) {
    uVar5 = *(undefined4 *)(DAT_00a7b654 + 0x58);
    uVar3 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
    iVar4 = FUN_0093c616(*(undefined4 *)(param_1 + 4),uVar3,uVar5);
    if (iVar4 < 0) {
      return -0x7fffbffb;
    }
  }
  *param_3 = 1;
  return iVar4;
}

