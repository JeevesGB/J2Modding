// FUN_008f60cd at 008f60cd

undefined4 __thiscall FUN_008f60cd(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_008f0cd4(param_1);
  iVar1 = param_3;
  iVar2 = FUN_008f59c8(param_3,&param_3);
  if (iVar2 == 0) {
    FUN_008f15a5();
    uVar3 = 0x2726;
  }
  else {
    if (param_2 == param_3) {
      iVar2 = FUN_008f5b14(iVar2);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        uVar3 = 0;
      }
      else {
        if (*(uint *)(iVar1 + 0xc) < *(uint *)(iVar2 + 0xc)) {
          uVar3 = 0x2747;
        }
        else {
          memcpy(*(void **)(iVar1 + 0x10),(void *)(iVar2 + 0x10),*(uint *)(iVar2 + 0xc) << 2);
          uVar3 = 0;
        }
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
      }
    }
    else {
      uVar3 = 0x2726;
    }
    FUN_008f15a5();
  }
  return uVar3;
}

