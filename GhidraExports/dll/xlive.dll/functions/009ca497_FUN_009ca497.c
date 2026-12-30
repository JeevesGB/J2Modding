// FUN_009ca497 at 009ca497

void __thiscall FUN_009ca497(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined4 *)(param_1 + 0x78) = param_2;
  if ((param_3 != 0) && (param_4 != 0)) {
    iVar1 = FUN_00543191(-(uint)((int)((ulonglong)param_3 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)param_3 * 8));
    *(int *)(param_1 + 0x80) = iVar1;
    if (iVar1 != 0) {
      uVar3 = 0;
      if (param_3 != 0) {
        do {
          iVar1 = *(int *)(param_1 + 0x80);
          iVar2 = uVar3 * 8;
          *(undefined4 *)(iVar2 + iVar1) = *(undefined4 *)(param_4 + iVar2);
          *(undefined4 *)(iVar2 + 4 + iVar1) = *(undefined4 *)(iVar2 + 4 + param_4);
          uVar3 = uVar3 + 1;
        } while (uVar3 < param_3);
      }
      *(uint *)(param_1 + 0x7c) = param_3;
    }
  }
  return;
}

