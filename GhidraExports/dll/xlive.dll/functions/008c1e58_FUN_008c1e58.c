// FUN_008c1e58 at 008c1e58

int __fastcall FUN_008c1e58(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_008c11d3(*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x24),1);
    if (iVar1 < 0) goto LAB_008c1eae;
    uVar4 = 1;
    uVar3 = *(undefined4 *)(param_1 + 0x28);
  }
  else {
    iVar1 = FUN_009532e9(*(undefined4 *)(param_1 + 0x24),1);
    if (((iVar1 < 0) || (iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x24),0), iVar1 < 0)) ||
       (iVar1 = FUN_009532e9(*(undefined4 *)(param_1 + 0x28),1), iVar1 < 0)) goto LAB_008c1eae;
    uVar4 = 0;
    uVar3 = *(undefined4 *)(param_1 + 0x28);
  }
  FUN_00557018(uVar3,uVar4);
LAB_008c1eae:
  iVar1 = FUN_008c11d3(*(undefined4 *)(param_1 + 0x28));
  if (iVar1 == 0) {
    iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x24),1);
    if (((-1 < iVar1) && (iVar2 = FUN_0095324e(*(undefined4 *)(param_1 + 0x34)), iVar2 == 0)) &&
       (iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x34),1), -1 < iVar1)) {
      iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x34),&DAT_00402c3c);
    }
  }
  else {
    iVar1 = FUN_009532e9(*(undefined4 *)(param_1 + 0x24),1);
    if (-1 < iVar1) {
      iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x24),0);
    }
  }
  return iVar1;
}

