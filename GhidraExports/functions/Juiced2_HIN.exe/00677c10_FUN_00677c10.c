// FUN_00677c10 at 00677c10

void __fastcall FUN_00677c10(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  FUN_00677e50();
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  *puVar2 = 0;
  piVar1[4] = puVar2[6];
  uVar3 = InterlockedDecrement(piVar1 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

