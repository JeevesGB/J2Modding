// FUN_005bfc70 at 005bfc70

void __fastcall FUN_005bfc70(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + -0x3c);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + -0x3c) = 0;
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_005c07d0();
  FUN_00579dd0();
  return;
}

