// FUN_004d0236 at 004d0236

int FUN_004d0236(void)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x28,0x10,0,0,piVar2);
  if (iVar3 != -0x10) {
    iVar1 = *(int *)(in_EAX + 4);
    *(int *)(iVar3 + 0x14) = iVar1;
    if (iVar1 != 0) {
      FUN_0042a1cc();
    }
    FUN_004cfa7b();
  }
  return iVar3;
}

