// FUN_005919c0 at 005919c0

undefined4 FUN_005919c0(void)

{
  int iVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  int unaff_EDI;
  
  iVar3 = FUN_00591ab0(unaff_EDI);
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = *(int *)(in_EAX + 0x120) * 0x58 + -0x58 + *(int *)(in_EAX + 0x118);
  *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar1 + 0x44);
  *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar1 + 0x48);
  *(undefined8 *)(iVar3 + 0x4c) = *(undefined8 *)(iVar1 + 0x4c);
  *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
  piVar2 = *(int **)(in_EAX + 8);
  *(int *)(in_EAX + 0x120) = *(int *)(in_EAX + 0x120) + -1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))
              (piVar2,*(undefined4 *)(unaff_EDI + 4),*(undefined4 *)(unaff_EDI + 8));
    (**(code **)(**(int **)(in_EAX + 8) + 0x18))
              (*(int **)(in_EAX + 8),*(undefined4 *)(unaff_EDI + 4),*(undefined4 *)(unaff_EDI + 8),
               &DAT_0076b594,1);
  }
  return 1;
}

