// FUN_005fc050 at 005fc050

void __fastcall FUN_005fc050(int param_1)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  int local_4;
  
  local_4 = param_1;
  (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 4) + 4 +
                       *(int *)(param_1 + 0x10)) + 0x10))(&local_4);
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x14) == 0) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1))(0);
  }
  else if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1))(1);
  }
  if ((unaff_ESI != (int *)0x0) &&
     (uVar2 = InterlockedDecrement(unaff_ESI + 1), (uVar2 & 0x3fff) == 0)) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*unaff_ESI + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

