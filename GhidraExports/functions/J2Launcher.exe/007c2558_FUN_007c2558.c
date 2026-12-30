// FUN_007c2558 at 007c2558

undefined4 FUN_007c2558(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x58);
  iVar2 = FUN_00832202(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(iVar1 + 0x114),0x4000,
                       *(undefined4 *)(iVar1 + 0x10c),*(undefined4 *)(iVar1 + 0x104));
  if (iVar2 < 0) {
    return 0;
  }
  *(int *)(iVar1 + 0x104) = iVar2;
  *(undefined4 *)(iVar1 + 0x10c) = *(undefined4 *)(iVar1 + 0x114);
  return 1;
}

