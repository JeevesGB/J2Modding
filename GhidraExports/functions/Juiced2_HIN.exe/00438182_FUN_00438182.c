// FUN_00438182 at 00438182

void FUN_00438182(void)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  
  FUN_00409c57(DAT_007a08e8);
  *(undefined4 *)(DAT_007a08e8 + 0x418) = 1;
  bVar2 = FUN_004c8e89();
  iVar1 = *(int *)(DAT_007a9548 + 0x178);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x16c) + 0xe4) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(iVar1 + 0x16c) + 0xe4) = 1;
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x16c) + 0xe8) = 0;
  DAT_007a09f4 = 0;
  DAT_007a09f8 = 0;
  FUN_0054fe70(0);
  FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"career_hub",0xd,DAT_0078b7c4);
  return;
}

