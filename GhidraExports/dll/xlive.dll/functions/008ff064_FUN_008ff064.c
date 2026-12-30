// FUN_008ff064 at 008ff064

undefined4 __thiscall FUN_008ff064(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  FUN_008f0cd4(param_1);
  iVar1 = FUN_008f59c8(param_3,&local_8);
  if ((iVar1 != 0) &&
     ((param_2 == local_8 ||
      ((local_8 == 2 &&
       ((iVar2 = FUN_008f5b14(iVar1), iVar2 == 0 || ((*(byte *)(iVar2 + 8) & 1) == 0)))))))) {
    iVar1 = *(int *)(iVar1 + 0xf0);
    if (iVar1 == 0) {
      uVar3 = 0x2726;
    }
    else {
      *(undefined4 *)(param_4 + 4) = *(undefined4 *)(iVar1 + 0x40);
      *(undefined4 *)(param_4 + 8) = *(undefined4 *)(iVar1 + 0x44);
      *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(iVar1 + 0x48);
      *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(iVar1 + 0x4c);
      *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(iVar1 + 0x50);
      *(undefined4 *)(param_4 + 0x18) = *(undefined4 *)(iVar1 + 0x54);
      uVar3 = 0;
    }
    FUN_008f15a5();
    return uVar3;
  }
  FUN_008f15a5();
  return 0x2726;
}

