// FUN_008a6673 at 008a6673

undefined4 __fastcall FUN_008a6673(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  iVar1 = FUN_00543191(0x110);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008a2360(param_1);
  }
  *(undefined4 *)(param_1 + 0x7e4) = uVar2;
  FUN_008b6bca();
  iVar1 = FUN_00543191(0x60);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008a63b4(*(undefined4 *)(param_1 + 0x840),*(undefined4 *)(param_1 + 0x844));
  }
  *(undefined4 *)(param_1 + 0x7e8) = uVar2;
  FUN_008a627b(1);
  iVar1 = FUN_00543191(0x210);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_008a21bd(param_1);
  }
  *(int **)(param_1 + 0x7ec) = piVar3;
  (**(code **)(*piVar3 + 0x54))(1);
  iVar1 = FUN_00543191(0x18);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_008a2239(param_1);
  }
  *(int **)(param_1 + 0x7f0) = piVar3;
  (**(code **)(*piVar3 + 0x54))(1);
  iVar1 = FUN_00543191(0x10);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_008a22a3(param_1);
  }
  *(int **)(param_1 + 0x7f4) = piVar3;
  (**(code **)(*piVar3 + 0x54))(1);
  iVar1 = FUN_00543191(0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008a772a(param_1);
  }
  *(undefined4 *)(param_1 + 0x808) = uVar2;
  iVar1 = FUN_00543191(0x60);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_008ba5bf(param_1);
  }
  *(int **)(param_1 + 0x7f8) = piVar3;
  (**(code **)(*piVar3 + 4))();
  iVar1 = FUN_00543191(0xa4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008a729f(param_1);
  }
  *(undefined4 *)(param_1 + 0x7fc) = uVar2;
  iVar1 = FUN_00543191(0x88);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_008b9fab(param_1);
  }
  *(int **)(param_1 + 0x800) = piVar3;
  (**(code **)(*piVar3 + 4))();
  iVar1 = FUN_00543191(0x54);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_008b93a9(param_1);
  }
  *(int **)(param_1 + 0x804) = piVar3;
  (**(code **)(*piVar3 + 4))(1);
  iVar1 = FUN_00543191(0x58);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_008b8f36(param_1);
  }
  *(int **)(param_1 + 0x80c) = piVar3;
  (**(code **)(*piVar3 + 4))(1);
  iVar1 = FUN_00543191(0xd6c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_009c9339(0x23000);
  }
  *(undefined4 *)(param_1 + 0x810) = uVar2;
  iVar1 = FUN_00543191(0x58);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008a65a9(*(undefined4 *)(param_1 + 0x840),*(undefined4 *)(param_1 + 0x844));
  }
  *(undefined4 *)(param_1 + 0x814) = uVar2;
  FUN_008a5ad7(0x3c);
  iVar1 = FUN_00543191(0x2a0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008a7b9a(*(undefined4 *)(param_1 + 0x830));
  }
  *(undefined4 *)(param_1 + 0x818) = uVar2;
  uVar2 = FUN_009cd4b9();
  *(undefined4 *)(param_1 + 0x81c) = uVar2;
  iVar1 = FUN_00543191(0x2c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008a7e17(param_1);
  }
  *(undefined4 *)(param_1 + 0x820) = uVar2;
  uStack_8 = uStack_8 & 0xffffff;
  *(undefined4 *)(param_1 + 0x824) = 0x3f;
  *(undefined4 *)(param_1 + 0x828) = 0xff;
  iVar1 = FUN_004e3436((int)&uStack_8 + 3);
  if ((-1 < iVar1) && ((uStack_8 & 0x80000000) != 0)) {
    FUN_004e3456((undefined4 *)(param_1 + 0x828));
    FUN_004e3476((undefined4 *)(param_1 + 0x824));
  }
  return 0;
}

