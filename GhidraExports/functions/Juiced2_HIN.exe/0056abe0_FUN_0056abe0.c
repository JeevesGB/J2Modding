// FUN_0056abe0 at 0056abe0

void FUN_0056abe0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(unaff_ESI + 0x100) - *(int *)(unaff_ESI + 0xfc) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 0xfc) + uVar3 * 4);
      if ((piVar1 != (int *)0x0) &&
         (((((iVar2 = *(int *)(unaff_ESI + 0xcc), *(int *)(iVar2 + 0xb8) != 0 &&
             (*(int *)(iVar2 + 0x170) != 0)) && (*(int *)(iVar2 + 0xb8) != unaff_ESI)) &&
           (*(int *)(iVar2 + 0xa8) == 0)) ||
          ((*(int *)(iVar2 + 0x120) == 0 || (piVar1[5] == *(int *)(iVar2 + 0x120))))))) {
        (**(code **)(*piVar1 + 0xc))(param_1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(unaff_ESI + 0x100) - *(int *)(unaff_ESI + 0xfc) >> 2));
  }
  return;
}

