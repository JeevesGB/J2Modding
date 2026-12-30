// FUN_00905773 at 00905773

int __thiscall FUN_00905773(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int **)(param_2 + 0x48) != (int *)(param_2 + 0x48)) {
    iVar1 = FUN_00904533(0);
    if (*(ushort *)(iVar1 + 0x34) <
        (ushort)*(byte *)(*(int *)(param_2 + 8) * 0x40 + 0xa22 + param_1)) {
      *(undefined4 *)(param_2 + 0x108) = 0;
      if ((*(uint *)(param_2 + 0x28) & 0x80000) == 0) {
        FUN_00904618();
        *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_2 + 0xe0);
        FUN_00904649(param_2);
      }
      else if (*(short *)(iVar1 + 0x34) == 0) {
        FUN_00904b9b(param_2,iVar1,0);
        *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(iVar1 + 0x30);
        uVar2 = FUN_00904533(iVar1);
        *(undefined4 *)(param_2 + 0xa8) = uVar2;
        return param_2;
      }
      FUN_00904b9b(param_2,iVar1,*(short *)(iVar1 + 0x34) != 0);
    }
    else {
      param_2 = FUN_00904ffd(param_2,0x8007274c);
    }
  }
  return param_2;
}

