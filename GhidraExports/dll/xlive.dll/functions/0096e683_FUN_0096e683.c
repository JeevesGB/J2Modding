// FUN_0096e683 at 0096e683

void __fastcall FUN_0096e683(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x5e4) = 0;
  *(undefined4 *)(param_1 + 0x5e8) = 0;
  *(undefined4 *)(param_1 + 0x5ec) = 0;
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  uVar1 = FUN_008f0ee7();
  *(undefined4 *)(param_1 + 0x5cc) = uVar1;
  uVar1 = FUN_008f0efb();
  *(undefined4 *)(param_1 + 0x5d4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5d8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5dc) = 0;
  *(undefined4 *)(param_1 + 0x5d0) = uVar1;
  iVar2 = FUN_0096e3d6();
  if (((iVar2 == 0xf) || (iVar2 == 0xe)) || (iVar2 == 0xd)) {
    iVar2 = 1;
  }
  *(short *)(param_1 + 0x5e0) = (short)iVar2;
  return;
}

