// FUN_004df37a at 004df37a

void FUN_004df37a(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xfff0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  iVar1 = FUN_004df2af(param_1);
  if (iVar1 == 0) {
    FUN_004df272(param_1);
  }
  return;
}

