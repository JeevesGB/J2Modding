// FUN_00431fbc at 00431fbc

void FUN_00431fbc(void)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  uint *unaff_EDI;
  
  uVar2 = -(uint)(*in_EAX != 0) & *in_EAX + 0x94U;
  if (uVar2 != 0) {
    iVar1 = FUN_0056f040(*(int *)(*(int *)(uVar2 + 4) + 4) + 4 + uVar2);
    if (iVar1 != 0) goto LAB_00431fe3;
  }
  uVar2 = 0;
LAB_00431fe3:
  *unaff_EDI = uVar2;
  return;
}

