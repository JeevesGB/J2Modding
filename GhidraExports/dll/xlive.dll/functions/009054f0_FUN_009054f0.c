// FUN_009054f0 at 009054f0

int __thiscall FUN_009054f0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (1 < *(byte *)(param_2 + 0xa0)) {
    return -0x7ff8d8b8;
  }
  FUN_008f0cd4(param_1);
  iVar3 = *(int *)(param_2 + 0x54);
  if (-1 < iVar3) {
    iVar3 = *(int *)(param_2 + 8) * 0x40 + 0x9e8 + param_1;
    uVar1 = 1;
    if (((int)param_3 < 1) || (uVar1 = (uint)*(byte *)(iVar3 + 0x34), (int)uVar1 < (int)param_3)) {
      param_3 = uVar1;
    }
    uVar1 = (uint)*(byte *)(param_2 + 0xa2);
    if (uVar1 < param_3) {
      uVar1 = (*(int *)(iVar3 + 0x10) - uVar1) + param_3;
      if ((*(uint *)(iVar3 + 0x14) < uVar1) &&
         (iVar2 = FUN_008f3922(*(int *)(param_2 + 8),1,uVar1 - *(uint *)(iVar3 + 0x14)), iVar2 == 0)
         ) {
        iVar3 = -0x7ff8d8b9;
        goto LAB_00905529;
      }
      *(uint *)(iVar3 + 0x10) = uVar1;
    }
    else {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (param_3 - uVar1);
      FUN_00905496(param_2,param_3);
    }
    *(undefined1 *)(param_2 + 0xa2) = (undefined1)param_3;
    *(undefined1 *)(param_2 + 0xa0) = 1;
    *(int *)(param_1 + 0xb3c) = *(int *)(param_1 + 0xb3c) + 1;
    iVar3 = 0;
  }
LAB_00905529:
  FUN_008f15a5();
  return iVar3;
}

