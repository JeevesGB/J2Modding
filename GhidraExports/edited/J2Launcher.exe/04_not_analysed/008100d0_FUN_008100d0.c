// FUN_008100d0 at 008100d0

/* WARNING: Instruction at (ram,0x008101b5) overlaps instruction at (ram,0x008101b1)
    */

void FUN_008100d0(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_ECX;
  char extraout_DH;
  int unaff_EBP;
  
  FUN_005d811c();
  FUN_004e4d5e(0);
  uVar3 = *(undefined4 *)(extraout_ECX + 0x10);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar3 = FUN_0080ffc0(uVar3,0);
  FUN_004e15ec(unaff_EBP + -0x40,uVar3);
  uVar4 = FUN_0082a00d(unaff_EBP + -0x40);
  puVar1 = *(uint **)(extraout_ECX + 0x10);
  puVar1[1] = puVar1[1] ^ *puVar1;
  *puVar1 = puVar1[1] ^ uVar4;
  uVar3 = FUN_0080fab0(*(undefined4 *)(extraout_ECX + 0x10),0);
  FUN_004e15ec(unaff_EBP + -0x40,uVar3);
  uVar4 = FUN_0082a00d(unaff_EBP + -0x40);
  iVar2 = *(int *)(extraout_ECX + 0x10);
  *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) ^ *(uint *)(iVar2 + 8);
  *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 0xc) ^ uVar4;
  FUN_0080e920();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0081017e();
  *(char *)(extraout_ECX + 0x34) = *(char *)(extraout_ECX + 0x34) + extraout_DH;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

