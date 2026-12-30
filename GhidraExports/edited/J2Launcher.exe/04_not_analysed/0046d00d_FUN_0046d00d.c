// FUN_0046d00d at 0046d00d

void FUN_0046d00d(void)

{
  uint uVar1;
  uint in_EAX;
  int *unaff_EBX;
  int iVar2;
  
  if (unaff_EBX == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *unaff_EBX;
  }
  uVar1 = *(uint *)(PTR_DAT_009e0428 + 0x7c);
  if ((-1 < iVar2) && ((0 < iVar2 || (uVar1 <= in_EAX)))) {
    iVar2 = (iVar2 - (uint)(*(uint *)(PTR_DAT_009e0428 + 0x1aec) < uVar1)) +
            (uint)CARRY4(in_EAX,*(uint *)(PTR_DAT_009e0428 + 0x1aec) - uVar1);
  }
  if (unaff_EBX != (int *)0x0) {
    *unaff_EBX = iVar2;
  }
  return;
}

