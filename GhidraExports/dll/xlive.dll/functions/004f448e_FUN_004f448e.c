// FUN_004f448e at 004f448e

undefined4 __thiscall FUN_004f448e(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 0x38) - 1;
  if (((uVar2 + *(uint *)(param_2 + 0xc) & ~uVar2) == *(uint *)(param_2 + 0xc)) &&
     (uVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 0x3c) - 1,
     (*(uint *)(param_2 + 0x14) + uVar2 & ~uVar2) == *(uint *)(param_2 + 0x14))) {
    if ((*(int *)(param_1 + 8) != 0) && ((*(uint *)(param_2 + 0x24) & 0xc2000000) == 0x40000000)) {
      if ((*(uint *)(param_2 + 0x10) < *(uint *)(param_2 + 8)) &&
         (*(uint *)(param_2 + 8) != (*(uint *)(param_2 + 0x10) + 0xfff & 0xfffff000))) {
        return 0x8004bb11;
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8004bb11;
  }
  return uVar1;
}

