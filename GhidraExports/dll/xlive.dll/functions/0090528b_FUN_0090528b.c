// FUN_0090528b at 0090528b

undefined4 FUN_0090528b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00904533(0);
  if (*(uint *)(param_1 + 0xd4) < *(uint *)(iVar1 + 0x24)) {
    uVar2 = 1;
  }
  else {
    FUN_008f1bef(0xfff7ffff,0);
    if (*(short *)(iVar1 + 0x34) == 0) {
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
    else {
      *(undefined2 *)(iVar1 + 0x34) = 0;
      FUN_00904b9b(param_1,iVar1,1);
    }
    uVar2 = 0;
  }
  return uVar2;
}

