// FUN_00411dd4 at 00411dd4

void __fastcall FUN_00411dd4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(param_2 + 0x10) * 4);
  if (*(int *)(iVar3 + 0x4cc) != 0) {
    uVar1 = *(undefined4 *)(iVar3 + 0x4d0);
    uVar2 = *(undefined4 *)(iVar3 + 0x4d4);
    if (*(float *)(iVar3 + 0x4d8) != 0.0) {
      if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
        *(float *)(*(int *)(DAT_007a08e8 + 0x68) + 0x24) = *(float *)(iVar3 + 0x4d8);
      }
      FUN_004098d0(1);
    }
    iVar3 = *(int *)(DAT_007a08e8 + 0x3dc);
    *(undefined4 *)(iVar3 + 0xe0) = uVar1;
    *(undefined4 *)(iVar3 + 0xb0) = 1;
    *(undefined4 *)(iVar3 + 0xdc) = uVar2;
  }
  return;
}

