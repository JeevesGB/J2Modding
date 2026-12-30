// FUN_00557395 at 00557395

undefined4 __thiscall FUN_00557395(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  if (((*(byte *)(param_2 + 2) & 1) == 0) && (*(int *)(param_1 + 0x38) == 0)) {
    iVar1 = *param_2;
    if (iVar1 == 0x5800) {
      uVar3 = *(undefined1 *)(param_1 + 0x58);
      uVar2 = *(undefined4 *)(param_1 + 0x28);
    }
    else if (iVar1 == 0x5801) {
      uVar3 = *(undefined1 *)(param_1 + 0x58);
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
    }
    else if (iVar1 == 0x5802) {
      uVar3 = *(undefined1 *)(param_1 + 0x58);
      uVar2 = *(undefined4 *)(param_1 + 0x30);
    }
    else {
      if (iVar1 != 0x5803) goto LAB_005573e9;
      uVar3 = *(undefined1 *)(param_1 + 0x58);
      uVar2 = *(undefined4 *)(param_1 + 0x34);
    }
    uVar2 = FUN_008821fd(uVar2,uVar3);
  }
  else {
LAB_005573e9:
    *param_3 = 0;
    uVar2 = 0;
  }
  return uVar2;
}

