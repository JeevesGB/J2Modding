// FUN_006a4b30 at 006a4b30

void FUN_006a4b30(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 local_c;
  int *piStack_8;
  
  puVar2 = (undefined4 *)FUN_0056e500(*(int *)(unaff_EDI + 0x60));
  if (*(int **)(unaff_EDI + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0x5c) + 4))(*(undefined4 *)(unaff_EDI + 0x58));
  }
  uVar1 = *puVar2;
  *(undefined4 *)(unaff_EDI + 0x58) = uVar1;
  puVar2 = (undefined4 *)puVar2[1];
  *(undefined4 **)(unaff_EDI + 0x5c) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(uVar1);
  }
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 4))(local_c);
  }
  return;
}

