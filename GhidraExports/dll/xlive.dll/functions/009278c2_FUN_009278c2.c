// FUN_009278c2 at 009278c2

undefined4 FUN_009278c2(void)

{
  int *piVar1;
  undefined4 uVar2;
  int *unaff_ESI;
  
  piVar1 = (int *)*unaff_ESI;
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    *unaff_ESI = 0;
  }
  return uVar2;
}

