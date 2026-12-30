// FUN_009243f5 at 009243f5

void __thiscall FUN_009243f5(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((*(int *)(param_1 + 0x4c) != 0) && (iVar2 = *(int *)(param_1 + 0x44), param_2 != 0)) {
    do {
      if (iVar2 == 0) {
        return;
      }
      iVar1 = *(int *)(iVar2 + 0x20);
      if (((((byte)DAT_00ab60b0 & 1) == 0) ||
          ((*(int *)(iVar2 + 0x10) != DAT_00ab60b4 && (*(int *)(iVar2 + 0x10) != DAT_00ab60b4 + -1))
          )) && (*(int *)(iVar2 + 0xc) == 0)) {
        uVar3 = uVar3 + *(int *)(iVar2 + 0x14);
        FUN_0092425e(iVar2);
      }
      iVar2 = iVar1;
    } while (uVar3 < param_2);
  }
  return;
}

