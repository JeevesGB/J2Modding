// FUN_005ea570 at 005ea570

void __fastcall FUN_005ea570(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 local_20 [28];
  
  piStack_54 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  uStack_34 = 0;
  puStack_38 = local_20;
  uStack_4c = *(undefined4 *)(param_1 + 0x18);
  uStack_3c = 1;
  uStack_40 = 0x15;
  piStack_44 = (int *)0x0;
  uStack_48 = 1;
  uStack_50 = *(undefined4 *)(param_1 + 0x14);
  piStack_58 = (int *)0x5ea5ab;
  (**(code **)(*piStack_54 + 0x5c))();
  piStack_5c = *(int **)(param_1 + 0x14);
  DAT_007a0d28 = DAT_007a0d28 + 1;
  piStack_58 = *(int **)(param_1 + 0x18);
  FUN_004320d2();
  piStack_58 = (int *)0x0;
  piStack_5c = (int *)0x0;
  (**(code **)(*piStack_44 + 0x4c))(piStack_44,0);
  _memcpy(piStack_44,*(void **)(param_1 + 0x1c),
          *(int *)(param_1 + 0x18) * *(int *)(param_1 + 0x14) * 4);
  (**(code **)(*piStack_58 + 0x50))(piStack_58,0);
  FUN_005d2360();
  piStack_58 = &uStack_34;
  FUN_005eb660((int *)&piStack_5c);
  if (&uStack_34 != (undefined4 *)0x0) {
    FUN_00610bc0(&uStack_34);
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  piStack_54 = piVar1;
  FUN_0061f330((int *)&piStack_5c,(int *)&piStack_54);
  if (piVar1 != (int *)0x0) {
    InterlockedDecrement(piVar1 + 1);
  }
  FUN_005eb7f0(*(int **)(param_1 + 0x24));
  if (piStack_58 != (undefined4 *)0x0) {
    piVar1 = (int *)(*(int *)(piStack_58[2] + 4) + 8 + (int)piStack_58);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar1 = piStack_5c;
  if (piStack_5c != (int *)0x0) {
    uVar2 = InterlockedDecrement(piStack_5c + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

