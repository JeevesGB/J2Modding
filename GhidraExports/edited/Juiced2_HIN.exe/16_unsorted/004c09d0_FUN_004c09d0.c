// FUN_004c09d0 at 004c09d0

void __fastcall FUN_004c09d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  puVar2 = unaff_ESI + 1;
  iVar3 = (int)puVar2 - (int)unaff_ESI;
  if (puVar2 != *(undefined4 **)(param_1 + 4)) {
    do {
      if (unaff_ESI != (undefined4 *)0x0) {
        *unaff_ESI = *puVar2;
      }
      puVar2 = puVar2 + 1;
      unaff_ESI = unaff_ESI + 1;
    } while (puVar2 != *(undefined4 **)(param_1 + 4));
  }
  *(int *)(param_1 + 4) = iVar1 + (iVar3 >> 2) * -4;
  return;
}

