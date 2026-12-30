// FUN_00536bf0 at 00536bf0

void FUN_00536bf0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  int *piVar3;
  int unaff_EDI;
  
  *(undefined4 **)(unaff_EDI + 0x130) = in_EAX;
  iVar1 = *(int *)*in_EAX;
  piVar3 = FUN_00571db0();
  piVar3 = (int *)FUN_0056e300(0xc,0x10,0,0,piVar3);
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = unaff_EDI;
  }
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *piVar3 = iVar1;
  piVar3[1] = (int)puVar2;
  *puVar2 = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  *(int **)(unaff_EDI + 0x134) = piVar3;
  return;
}

