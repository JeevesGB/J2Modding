// FUN_009b897b at 009b897b

void __fastcall FUN_009b897b(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar1 = (undefined4 *)(param_1 + 0x28);
  puVar3 = (undefined4 *)*puVar1;
  while (puVar3 != puVar1) {
    uVar4 = -(uint)((undefined4 *)*puVar1 != puVar1) & (uint)*puVar1;
    FUN_009b8872(uVar4 - 4,*(byte *)(uVar4 + 0x3e) >> 4 & 1);
    FUN_009ba89a();
    puVar3 = (undefined4 *)*puVar1;
  }
  piVar2 = (int *)(param_1 + 0x30);
  while ((int *)*piVar2 != piVar2) {
    if ((int *)*piVar2 != piVar2) {
      FUN_009ad434((int *)*piVar2);
    }
    FUN_009ba89a();
  }
  piVar2 = (int *)(param_1 + 0x38);
  while ((int *)*piVar2 != piVar2) {
    if ((int *)*piVar2 != piVar2) {
      FUN_009ad434((int *)*piVar2);
    }
    FUN_009ba89a();
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x94) = 3;
  return;
}

