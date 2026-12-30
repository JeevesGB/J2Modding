// FUN_004f3b13 at 004f3b13

int __thiscall FUN_004f3b13(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_4 + 0x14);
  iVar2 = 0;
  uVar4 = *(int *)(param_4 + 0x10) + uVar1;
  if (*(int *)(param_4 + 0x10) != 0) {
    uVar3 = *(int *)(param_1 + 0x60) - 1;
    if ((uVar4 & uVar3) != 0) {
      uVar4 = uVar4 + uVar3 & ~uVar3;
    }
    for (; uVar1 < uVar4; uVar1 = uVar1 + 0x8000) {
      local_8 = 0;
      uVar3 = uVar4 - uVar1;
      if (0x7fff < uVar3) {
        uVar3 = 0x8000;
      }
      iVar2 = FUN_004f3a52(uVar1,uVar3);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_004f3adb(uVar3,&local_8);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((param_3 != 0) && (iVar2 = FUN_004f40be(local_8,uVar3), iVar2 < 0)) {
        return iVar2;
      }
    }
  }
  return iVar2;
}

