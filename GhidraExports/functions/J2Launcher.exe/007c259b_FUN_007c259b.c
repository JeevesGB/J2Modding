// FUN_007c259b at 007c259b

undefined4 FUN_007c259b(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x58);
  iVar2 = FUN_008321cb(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(iVar1 + 0x134),0x4400,
                       *(undefined4 *)(iVar1 + 0x138),*(undefined4 *)(iVar1 + 300));
  if (iVar2 < 0) {
    return 0;
  }
  *(int *)(iVar1 + 300) = iVar2;
  *(undefined4 *)(iVar1 + 0x138) = *(undefined4 *)(iVar1 + 0x134);
  return 1;
}

